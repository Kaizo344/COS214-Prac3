#ifndef DINO_ZONE_H
#define DINO_ZONE_H

#include <vector>

#include "ThemeParkElement.h"

class DinoZone : public ThemeParkElement {
private:
    std::vector<ThemeParkElement*> children;
    bool status;

public:
    DinoZone();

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
