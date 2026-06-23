// A template allows one single block of code to work with integers, strings, or any other type automatically

#include <iostream>
using namespace std;

template <typename T>
class GiftBox {
    public:
    T contents; 
    
    GiftBox(T item) {
        contents = item;
    }
    
    void show() {
        cout << "Inside gift box: " << contents << "\n";
    }
};

int main() {
    GiftBox<int> numberGift(1);
    GiftBox<string> stringGift("Golden Watch");
    
    numberGift.show();
    stringGift.show();
    
    return 0;
}