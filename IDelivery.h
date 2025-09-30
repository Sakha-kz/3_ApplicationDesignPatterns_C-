#ifndef IDELIVERY_H
#define IDELIVERY_H

class IDelivery {
public:
    virtual ~IDelivery() = default;
    virtual void deliverOrder() = 0;
};

#endif