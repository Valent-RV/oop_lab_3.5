#pragma once
#include <iostream>
using namespace std;

class Book {
private:
    string author;
    string title;
    int year;
    string publisher;
    double price;

public:
    Book(string a = "", string t = "", int y = 0, string p = "", double pr = 0) {
        author = a;
        title = t;
        year = y;
        publisher = p;
        price = pr;
    }

    string getAuthor() { return author; }
    string getPublisher() { return publisher; }
    int getYear() { return year; }
    double getPrice() { return price; }

    void show() {
        cout << author << " | " << title << " | " << year << " | "
             << publisher << " | " << price << endl;
    }

    bool operator==(const Book& other) {
        return title == other.title && author == other.author;
    }
};