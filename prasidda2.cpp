#include <iostream>
#include <string>
using namespace std;

struct Book {
    string bookname;
    string author;
    float price;
    int publishyear;
};

int main() {
    Book myBook1;
    Book myBook2;
    Book myBook3;
    
    myBook1.bookname = "The ice monster";
    myBook1.author = "David Walliams";
    myBook1.price = 12.99;
    myBook1.publishyear = 2013;
    
    myBook2.bookname = "Charlie and the chocolate factory";
    myBook2.author = "Roald Dahl";
    myBook2.price = 14.50;
    myBook2.publishyear = 2009;
    
    myBook3.bookname = "The diary of a wimpy kid";
    myBook3.author = "Jeff Kinney";
    myBook3.price = 11.99;
    myBook3.publishyear = 2007;
    
    cout << myBook1.bookname << " by " << myBook1.author 
         << " | Price: $" << myBook1.price 
         << " | Published: " << myBook1.publishyear << "\n";
    
    cout << myBook2.bookname << " by " << myBook2.author 
         << " | Price: $" << myBook2.price 
         << " | Published: " << myBook2.publishyear << "\n";
    
    cout << myBook3.bookname << " by " << myBook3.author 
         << " | Price: $" << myBook3.price 
         << " | Published: " << myBook3.publishyear << "\n";
    
    return 0;
}