#pragma once
#include "Array.h"
#include "Book.h"

class Subscriber : public Array<Book> {
private:
    string surname;
    int id;

public:
    Subscriber(string s = "", int i = 0) : Array() {
        surname = s;
        id = i;
        size = 0;
    }

    void addBook(Book b) {
        if (size < MAX_SIZE) {
            arr[size++] = b;
        }
    }

    void removeBook(Book b) {
        for (int i = 0; i < size; i++) {
            if (arr[i] == b) {
                for (int j = i; j < size - 1; j++)
                    arr[j] = arr[j + 1];
                size--;
                return;
            }
        }
    }

    void show() {
        cout << "Subscriber: " << surname << endl;
        for (int i = 0; i < size; i++)
            arr[i].show();
    }

    // 🔥 Об’єднання
    Subscriber operator+(Subscriber& other) {
        Subscriber res;
        for (int i = 0; i < size; i++)
            res.addBook(arr[i]);

        for (int i = 0; i < other.size; i++) {
            bool exists = false;
            for (int j = 0; j < res.size; j++)
                if (res.arr[j] == other.arr[i]) exists = true;

            if (!exists) res.addBook(other.arr[i]);
        }
        return res;
    }

    // 🔥 Перетин
    Subscriber operator*(Subscriber& other) {
        Subscriber res;
        for (int i = 0; i < size; i++) {
            for (int j = 0; j < other.size; j++) {
                if (arr[i] == other.arr[j])
                    res.addBook(arr[i]);
            }
        }
        return res;
    }

    // 🔥 Різниця
    Subscriber operator-(Subscriber& other) {
        Subscriber res;
        for (int i = 0; i < size; i++) {
            bool exists = false;
            for (int j = 0; j < other.size; j++)
                if (arr[i] == other.arr[j]) exists = true;

            if (!exists) res.addBook(arr[i]);
        }
        return res;
    }
};