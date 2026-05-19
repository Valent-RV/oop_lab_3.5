#pragma once
#include <iostream>
using namespace std;

const int MAX_SIZE = 100;

template <typename T>
class Array {
protected:
    T arr[MAX_SIZE];
    int size;

    void rangeCheck(int i) {
        if (i < 0 || i >= size) {
            cout << "Index error!" << endl;
            exit(1);
        }
    }

public:
    Array(int n = 0) {
        size = n;
    }

    T& operator[](int i) {
        rangeCheck(i);
        return arr[i];
    }

    int getSize() { return size; }
};