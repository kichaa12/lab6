#ifndef DOUBLEDATA_H
#define DOUBLEDATA_H
#include "BaseData.h"

class DoubleData : public BaseData {
    double m_data;
public:
    DoubleData(double data = 0.0) : m_data(data) {}
    void print() override;
    void input() override;

    void setData(double data) { m_data = data; }
    double getData() const { return m_data; }
};
#endif