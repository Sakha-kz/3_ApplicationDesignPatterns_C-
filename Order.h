//   - Создайте класс `Order`, который будет содержать информацию о заказе: товары, их количество, цену, 
//    а также способ оплаты и доставки.
//   - Реализуйте методы для добавления товаров в заказ, расчета общей стоимости заказа с учетом скидок.

#ifndef Order_H
#define Order_H

#include <iostream>
#include <string>
#include "IPayment.h"

class Order {
public:
    Order(const std::string& itemName, int quantity, int price)
        : itemName(itemName), quantity(quantity), price(price) {}

    void displayOrder() const {
        std::cout << "Название товара: " << itemName << ", Количество: " << quantity << ", Цена: " << price << "$"<< std::endl;
    }

private:
    std::string itemName;
    int quantity;
    int price;

    
};
#endif