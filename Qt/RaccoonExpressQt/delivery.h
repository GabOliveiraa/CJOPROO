#ifndef DELIVERY_H
#define DELIVERY_H

#include <QString>

class Delivery
{
private:
    QString client;
    QString address;
    QString product;
    QString status;

public:
    Delivery(
        QString client,
        QString address,
        QString product
        );

    QString getClient() const;
    QString getAddress() const;
    QString getProduct() const;
    QString getStatus() const;

    void setDelivered();
};

#endif