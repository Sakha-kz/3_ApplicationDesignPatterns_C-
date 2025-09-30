#ifndef IPAYMENT_H
#define IPAYMENT_H

class IPayment {
public:
    virtual ~IPayment() = default;
    virtual void processPayment(double amount) = 0;
};

#endif