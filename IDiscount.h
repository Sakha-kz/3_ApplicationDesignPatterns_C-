#ifndef IDISCOUNT_H
#define IDISCOUNT_H

class IDiscount {
public:
    virtual ~IDiscount() = default;
    virtual double applyDiscount(double amount) const = 0;
};

#endif