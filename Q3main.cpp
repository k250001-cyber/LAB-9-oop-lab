#include <iostream>
#include "Q3head.h"
using namespace std;

int main() {
    Book b("The Great Gatsby", "F. Scott Fitzgerald", "978-0743273565");

    cout << "Title: " << b.getTitle() << "\n";
    cout << "Author: " << b.getAuthor() << "\n";
    cout << "ISBN: " << b.getISBN() << "\n";

    return 0;
}
