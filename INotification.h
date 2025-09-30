#ifndef INOTIFICATION_H
#define INOTIFICATION_H

#include <string>

class INotification {
public:
    virtual ~INotification() {}
    virtual void sendNotification(const std::string& message) = 0;
};
#endif