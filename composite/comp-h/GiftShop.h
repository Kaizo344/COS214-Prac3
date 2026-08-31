#ifndef GIFT_SHOP_H
#define GIFT_SHOP_H

#include "ThemeParkElement.h"

class GiftShop : public ThemeParkElement {
private:
    bool status;
    int capacity;

public:
    GiftShop(bool status, int capacity);

    void reportStatus() const override;
    void open() override;
    void close() override;
    int getCapacity() const override;
    int incCapacity() override;
    int decCapacity() override;
    bool setStatus() override;
};

#endif
