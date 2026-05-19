#include "Subscriber.h"

int main() {
    Subscriber s1("Ivanov", 1);
    Subscriber s2("Petrov", 2);

    Book b1("Author1", "Book1", 2020, "Pub1", 100);
    Book b2("Author2", "Book2", 2021, "Pub2", 200);
    Book b3("Author3", "Book3", 2022, "Pub3", 300);

    s1.addBook(b1);
    s1.addBook(b2);

    s2.addBook(b2);
    s2.addBook(b3);

    cout << "S1:\n"; s1.show();
    cout << "S2:\n"; s2.show();

    Subscriber uni = s1 + s2;
    cout << "\nUnion:\n"; uni.show();

    Subscriber inter = s1 * s2;
    cout << "\nIntersection:\n"; inter.show();

    Subscriber diff = s1 - s2;
    cout << "\nDifference:\n"; diff.show();

    return 0;
}