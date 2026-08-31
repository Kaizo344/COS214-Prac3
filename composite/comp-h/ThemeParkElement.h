#ifndef THEME_PARK_ELEMENT_H
#define THEME_PARK_ELEMENT_H

class ThemeParkElement {
public:
    virtual ~ThemeParkElement() = default;

    virtual void notify();
    virtual void reportStatus() const = 0;
    virtual void open() = 0;
    virtual void close() = 0;
    virtual int getCapacity() const = 0;
    virtual int incCapacity() = 0;
    virtual int decCapacity() = 0;
    virtual bool setStatus() = 0;
};

#endif
