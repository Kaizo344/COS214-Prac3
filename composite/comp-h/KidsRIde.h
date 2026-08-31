#ifndef KIDSRIDE_H
#define KIDSRIDE_H

#include "ThemeParkElement.h"

/**
 * @class KidsRIde
 * @brief Leaf class in the Composite design pattern representing a kids' ride.
 */
class KidsRIde : public ThemeParkElement
{
private:
    int capacity;
    bool Status;

public:
    KidsRIde(bool status, int capacity);
    ~KidsRIde() override = default;

    void reportStatus() override;
    void open() override;
    void close() override;
    int getCapacity() override;
    void incCapacity() override;
    void decCapacity() override;
    bool setStatus() override;
};

#endif // KIDSRIDE_H
