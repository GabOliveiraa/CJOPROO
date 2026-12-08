#include "delivery.h"

Delivery::Delivery(
    QString client,
    QString address,
    QString product
    )
{
    this->client = client;
    this->address = address;
    this->product = product;
    this->status = "Pendente";
}

QString Delivery::getClient() const
{
    return client;
}

QString Delivery::getAddress() const
{
    return address;
}

QString Delivery::getProduct() const
{
    return product;
}

QString Delivery::getStatus() const
{
    return status;
}

void Delivery::setDelivered()
{
    status = "Entregue";
}