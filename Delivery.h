#ifndef DELIVERY_H
#define DELIVERY_H

#include <iostream>
#include <string>

class Delivery {
public:
    virtual ~Delivery() = default;
    virtual std::string getAddress() const = 0;
    virtual std::string getRecipient() const = 0;
    virtual double getWeight() const = 0;
    virtual void setAddress(const std::string& addr) = 0;
    virtual void setRecipient(const std::string& rec) = 0;
    virtual void setWeight(double w) = 0;
    virtual void print() const = 0;
};

class IDelivery : public Delivery {
private:
    std::string address;
    std::string recipient;
    double weight;

public:
    IDelivery(const std::string& address, const std::string& recipient, double weight)
        : address(address), recipient(recipient), weight(weight) {}

    std::string getAddress() const override { return address; }
    std::string getRecipient() const override { return recipient; }
    double getWeight() const override { return weight; }

    void setAddress(const std::string& addr) override { address = addr; }
    void setRecipient(const std::string& rec) override { recipient = rec; }
    void setWeight(double w) override { weight = w; }

    void print() const override {
        std::cout << "IDelivery Доставка в: " << address << ", Получатель: " << recipient
                  << ", Вес: " << weight << "кг" << std::endl;
    }
};


class Yandex : public Delivery {
private:
    std::string address;
    std::string recipient;
    double weight;

public:
    Yandex(const std::string& address, const std::string& recipient, double weight)
        : address(address), recipient(recipient), weight(weight) {}

    std::string getAddress() const override { return address; }
    std::string getRecipient() const override { return recipient; }
    double getWeight() const override { return weight; }

    void setAddress(const std::string& addr) override { address = addr; }
    void setRecipient(const std::string& rec) override { recipient = rec; }
    void setWeight(double w) override { weight = w; }

    void print() const override {
        std::cout << "Yandex Доставка в: " << address << ", Получатель: " << recipient
                  << ", Вес: " << weight << "кг" << std::endl;
    }
};
#endif 