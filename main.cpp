#include <iostream>
#include "Order.h"
#include "Payments.h"
#include "Deliveries.h"
#include "Notifications.h"
#include "Discounts.h"

int main() {
    Order order;

    order.addProduct("Ноутбук", 50000, 1);
    order.addProduct("Мышь", 1500, 2);

    order.setPayment(std::make_unique<CreditCardPayment>());
    order.setDelivery(std::make_unique<CourierDelivery>());
    order.setNotification(std::make_unique<EmailNotification>());
    order.setDiscount(std::make_unique<PercentageDiscount>(10));

    order.processOrder();

    return 0;
}