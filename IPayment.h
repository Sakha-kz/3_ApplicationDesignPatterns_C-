//   - Создайте интерфейс `IPayment`, который будет определять метод `ProcessPayment(double amount)`.
//   - Реализуйте несколько классов, которые будут выполнять конкретные типы оплаты: 
//  `CreditCardPayment`, `PayPalPayment`, `BankTransferPayment`.
//   - В системе должна быть возможность легко добавлять новые способы оплаты, используя принцип OCP.


#ifndef IPAYMENT_H
#define IPAYMENT_H

#include <iostream>
#include <string>
#include "Order.h"

class IPayment {
public:
    virtual ~IPayment() = default;
    virtual void ProcessPayment(double amount) = 0;
};



#endif