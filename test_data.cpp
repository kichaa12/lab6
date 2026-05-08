#include "IntData.h"
#include "DoubleData.h"
#include "DataArray.h"
#include <stdio.h>

int main() {
    // Створюємо масив на 2 елементи
    DataArray list(2);
    
    // Заповнюємо різними типами об'єктів (Поліморфізм)
    list.setItem(0, new IntData());
    list.setItem(1, new DoubleData());
    
    printf("--- Input Section ---\n");
    list.inputAll(); // Вводимо дані для всіх
    
    printf("\n--- Output Section ---\n");
    list.printAll(); // Виводимо всі дані
    
    return 0;
}