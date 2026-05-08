#include "DoubleData.h"
#include <stdio.h>

void DoubleData::print() { printf("Double value: %f\n", m_data); }
void DoubleData::input() { 
    printf("Enter double: "); 
    scanf("%lf", &m_data); 
}