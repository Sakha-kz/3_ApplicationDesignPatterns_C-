#ifndef ORDER_H
#define ORDER_H

#include <string>
#include <vector>
#include <memory>
#include <iostream>
#include <string>
#include "IPayment.h"
#include "IDelivery.h"
#include "INotification.h"
#include "IDiscount.h"

struct Product {
    std::string name;
    double price;
    int quantity;
};

class Order {
private:
    std::vector<Product> products;
    std::unique_ptr<IPayment> payment;
    std::unique_ptr<IDelivery> delivery;
    std::unique_ptr<INotification> notification;
    std::unique_ptr<IDiscount> discount;

public:
    void addProduct(const std::string& name, double price, int qty) {
        products.push_back({name, price, qty});
    }

    void setPayment(std::unique_ptr<IPayment> p) {
        payment = std::move(p);
    }

    void setDelivery(std::unique_ptr<IDelivery> d) {
        delivery = std::move(d);
    }

    void setNotification(std::unique_ptr<INotification> n) {
        notification = std::move(n);
    }

    void setDiscount(std::unique_ptr<IDiscount> disc) {
        discount = std::move(disc);
    }

    double calculateTotal() const {
        double total = 0;
        for (const auto& p : products)
            total += p.price * p.quantity;
        if (discount)
            total = discount->applyDiscount(total);
        return total;
    }

    void processOrder() {
        double total = calculateTotal();
        std::cout << "Итого к оплате: " << total << " тг.\n";

        if (payment) payment->processPayment(total);
        if (delivery) delivery->deliverOrder();
        if (notification) notification->sendNotification("Ваш заказ успешно оформлен!");
    }
};

#endif