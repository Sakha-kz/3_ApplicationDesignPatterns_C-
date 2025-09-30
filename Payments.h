#ifndef PAYMENTS_H
#define PAYMENTS_H

#include "IPayment.h"
#include <iostream>

class CreditCardPayment : public IPayment {
public:
    void processPayment(double amount) override {
        std::cout << "Оплата кредитной картой на сумму " << amount << " тг.\n";
    }
};

class PayPalPayment : public IPayment {
public:
    void processPayment(double amount) override {
        std::cout << "Оплата через PayPal на сумму " << amount << " тг.\n";
    }
};

class BankTransferPayment : public IPayment {
public:
    void processPayment(double amount) override {
        std::cout << "Оплата банковским переводом на сумму " << amount << " тг.\n";
    }
};

#endif