#ifndef INTDATA_H
#define INTDATA_H
#include "BaseData.h"

class IntData : public BaseData {
    int m_data;
public:
    IntData(int data = 0) : m_data(data) {}
    void print() override;
    void input() override;
    
    // Set/Get методи
    void setData(int data) { m_data = data; }
    int getData() const { return m_data; }
};
#endif