#include <iostream>
#include "Order.h"
#include "IPayment.h"
#include "Delivery.h"

int main() {
    Order order("Ноутбук", 1, 500);
    order.displayOrder();

    IDelivery delivery("123 Абая", "Берик", 2.5);
    Yandex delivery1("213 Абая", "Серик", 2.5);
    delivery.print();
    delivery1.print();
    return 0;
}