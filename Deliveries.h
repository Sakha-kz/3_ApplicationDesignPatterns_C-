#ifndef DELIVERIES_H
#define DELIVERIES_H

#include "IDelivery.h"
#include <iostream>

class CourierDelivery : public IDelivery {
public:
    void deliverOrder() override {
        std::cout << "Доставка курьером.\n";
    }
};

class PostDelivery : public IDelivery {
public:
    void deliverOrder() override {
        std::cout << "Доставка почтой.\n";
    }
};

class PickUpPointDelivery : public IDelivery {
public:
    void deliverOrder() override {
        std::cout << "Получение в пункте выдачи.\n";
    }
};

#endif