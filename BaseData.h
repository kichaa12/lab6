#ifndef BASEDATA_H
#define BASEDATA_H

class BaseData {
public:
    BaseData() {}
    virtual ~BaseData() {} // Віртуальний деструктор обов'язковий
    virtual void print() = 0; // Чисто віртуальна функція
    virtual void input() = 0; // Для введення з консолі (п. 2)
};

#endif