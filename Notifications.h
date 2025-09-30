#ifndef NOTIFICATIONS_H
#define NOTIFICATIONS_H

#include "INotification.h"
#include <iostream>

class EmailNotification : public INotification {
public:
    void sendNotification(const std::string& message) override {
        std::cout << "Email: " << message << "\n";
    }
};

class SmsNotification : public INotification {
public:
    void sendNotification(const std::string& message) override {
        std::cout << "SMS: " << message << "\n";
    }
};

#endif