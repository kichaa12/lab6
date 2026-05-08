#include "IntData.h"
#include <stdio.h>

void IntData::print() { printf("Integer value: %d\n", m_data); }
void IntData::input() { 
    printf("Enter integer: "); 
    scanf("%d", &m_data); 
}