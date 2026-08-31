#ifndef SPACE_ZONE_H
#define SPACE_ZONE_H

#include <vector>

#include "ThemeParkElement.h"

class SpaceZone : public ThemeParkElement {
private:
    std::vector<ThemeParkElement*> children;
    bool status;

public:
    SpaceZone();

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
