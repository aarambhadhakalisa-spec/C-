#include <iostream>
using namespace std;
#include <string>

int main() {
    struct {
      string bookname;
      float Price;
      string author;
      int publishedyear;
  } myBook1, myBook2, myBook3;

    myBook1.bookname = "Harry Potter";
    myBook1.Price = 13.39;
    myBook1.author = "J.K Rowling";
    myBook1.publishedyear = 1997;

    myBook2.bookname = "Percy Jackson and the Lightning theif";
    myBook2.Price = 10.89;
    myBook2.author = "Rick Riordan";
    myBook2.publishedyear = 2005;

    myBook3.bookname = "Animal Farm";
    myBook3.Price = 12.23;
    myBook3.author = "George Orwell";
    myBook3.publishedyear = 1945;

    cout << "Book 1:\n";
    cout << "Name: " << myBook1.bookname << endl;
    cout << "Price: $" << myBook1.Price << endl;
    cout << "Author: " << myBook1.author << endl;
    cout << "Published Year: " << myBook1.publishedyear << endl;

    cout << "\nBook 2:\n";
    cout << "Name: " << myBook2.bookname << endl;
    cout << "Price: " << myBook2.Price << endl;
    cout << "Author: " << myBook2.author << endl;
    cout << "Published Year: " << myBook2.publishedyear << endl;

    cout << "\nBook 3:\n";
    cout << "Name: " << myBook3.bookname << endl;
    cout << "Price: $" << myBook3.Price << endl;
    cout << "Author: " << myBook3.author << endl;
    cout << "Published Year: " << myBook3.publishedyear << endl;

    return 0;
}





     
     