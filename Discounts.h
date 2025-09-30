#ifndef DISCOUNTS_H
#define DISCOUNTS_H

#include "IDiscount.h"

class PercentageDiscount : public IDiscount {
private:
    double percent;
public:
    PercentageDiscount(double p) : percent(p) {}
    double applyDiscount(double amount) const override {
        return amount * (1 - percent / 100.0);
    }
};

class FixedDiscount : public IDiscount {
private:
    double value;
public:
    FixedDiscount(double v) : value(v) {}
    double applyDiscount(double amount) const override {
        return amount - value > 0 ? amount - value : 0;
    }
};

#endif