#ifndef GIFTSHOP_H
#define GIFTSHOP_H

#include "ThemeParkElement.h"

/**
 * @class GiftShop
 * @brief Leaf class in the Composite design pattern representing a gift shop.
 */
class GiftShop : public ThemeParkElement
{
private:
    bool Status;
    int capacity;

public:
    GiftShop(bool status, int capacity);
    ~GiftShop() override = default;

    void reportStatus() override;
    void open() override;
    void close() override;
    int getCapacity() override;
    void incCapacity() override;
    void decCapacity() override;
    bool setStatus() override;
};

#endif // GIFTSHOP_H
