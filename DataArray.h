#ifndef DATAARRAY_H
#define DATAARRAY_H
#include "BaseData.h"

class DataArray {
    BaseData** items; // Масив вказівників
    int size;         // Розмір
public:
    DataArray(int s) : size(s) {
        items = new BaseData*[size]; // Динамічне виділення
    }
    
    ~DataArray() {
        for(int i = 0; i < size; i++) delete items[i];
        delete[] items; // Очищення пам'яті
    }

    void setItem(int index, BaseData* obj) {
        if (index >= 0 && index < size) items[index] = obj;
    }

    void inputAll() {
        for(int i = 0; i < size; i++) items[i]->input();
    }

    void printAll() {
        for(int i = 0; i < size; i++) items[i]->print();
    }
};
#endif