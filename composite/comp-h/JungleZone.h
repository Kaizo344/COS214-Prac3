#ifndef JUNGLE_ZONE_H
#define JUNGLE_ZONE_H

#include <vector>

#include "ThemeParkElement.h"

class JungleZone : public ThemeParkElement {
private:
    std::vector<ThemeParkElement*> children;
    bool status;

public:
    JungleZone();

    void add(ThemeParkElement* element);
    void remove(ThemeParkElement* element);
    void open() override;
    void close() override;
    void reportStatus() const override;
    int getCapacity() const override;
    int incCapacity() override;
    int decCapacity() override;
    bool setStatus() override;
};

#endif
