#include "mainwindow.h"
#include "ui_mainwindow.h"

#include <QMessageBox>
#include <QTableWidgetItem>
#include <QHeaderView>

MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent),
    ui(new Ui::MainWindow)
{
    ui->setupUi(this);

    updateCounters();

    setWindowTitle(
        "Raccoon Express - Gerenciador de Entregas"
        );

    // Faz as colunas ocuparem a largura da tabela
    ui->deliveriesTable
        ->horizontalHeader()
        ->setSectionResizeMode(QHeaderView::Stretch);

    // Seleciona a linha inteira da tabela
    ui->deliveriesTable->setSelectionBehavior(
        QAbstractItemView::SelectRows
        );

    // Impede a edição direta das células
    ui->deliveriesTable->setEditTriggers(
        QAbstractItemView::NoEditTriggers
        );

    // Liga os botões às funções
    connect(
        ui->addButton,
        &QPushButton::clicked,
        this,
        &MainWindow::addDelivery
        );

    connect(
        ui->deliveredButton,
        &QPushButton::clicked,
        this,
        &MainWindow::markDelivered
        );

    connect(
        ui->removeButton,
        &QPushButton::clicked,
        this,
        &MainWindow::removeDelivery
        );
}

MainWindow::~MainWindow()
{
    delete ui;
}

void MainWindow::addDelivery()
{
    QString client =
        ui->clientLineEdit->text();

    QString address =
        ui->addressLineEdit->text();

    QString product =
        ui->productLineEdit->text();

    // Não deixa cadastrar com campos vazios
    if (
        client.isEmpty() ||
        address.isEmpty() ||
        product.isEmpty()
        )
    {
        QMessageBox::warning(
            this,
            "Aviso",
            "Preencha todos os campos."
            );

        return;
    }

    // Cria uma nova entrega
    Delivery delivery(
        client,
        address,
        product
        );

    // Guarda a entrega no vetor
    deliveries.push_back(delivery);

    // Descobre a próxima linha livre
    int row =
        ui->deliveriesTable->rowCount();

    ui->deliveriesTable->insertRow(row);

    // Coloca os dados na tabela
    ui->deliveriesTable->setItem(
        row,
        0,
        new QTableWidgetItem(
            delivery.getClient()
            )
        );

    ui->deliveriesTable->setItem(
        row,
        1,
        new QTableWidgetItem(
            delivery.getAddress()
            )
        );

    ui->deliveriesTable->setItem(
        row,
        2,
        new QTableWidgetItem(
            delivery.getProduct()
            )
        );

    ui->deliveriesTable->setItem(
        row,
        3,
        new QTableWidgetItem(
            delivery.getStatus()
            )
        );

    // Limpa os campos depois do cadastro
    ui->clientLineEdit->clear();
    ui->addressLineEdit->clear();
    ui->productLineEdit->clear();

    updateCounters();
}

void MainWindow::markDelivered()
{
    int row =
        ui->deliveriesTable->currentRow();

    if (row < 0)
    {
        QMessageBox::warning(
            this,
            "Aviso",
            "Selecione uma entrega."
            );

        return;
    }

    // Atualiza o objeto da entrega
    deliveries[row].setDelivered();

    // Atualiza o status mostrado na tabela
    ui->deliveriesTable->item(
                           row,
                           3
                           )->setText(
            deliveries[row].getStatus()
            );

    updateCounters();
}

void MainWindow::removeDelivery()
{
    int row =
        ui->deliveriesTable->currentRow();

    if (row < 0)
    {
        QMessageBox::warning(
            this,
            "Aviso",
            "Selecione uma entrega."
            );

        return;
    }

    // Remove a entrega do vetor
    deliveries.erase(
        deliveries.begin() + row
        );

    // Remove a linha da tabela
    ui->deliveriesTable->removeRow(row);

    updateCounters();
}

void MainWindow::updateCounters()
{
    int total = (int)deliveries.size();
    int delivered = 0;

    for (const Delivery& delivery : deliveries)
    {
        if (delivery.getStatus() == "Entregue")
        {
            delivered++;
        }
    }

    int pending = total - delivered;

    ui->totalLabel->setText(
        "Total: " + QString::number(total)
        );

    ui->pendingLabel->setText(
        "Pendentes: " + QString::number(pending)
        );

    ui->deliveredLabel->setText(
        "Entregues: " + QString::number(delivered)
        );
}