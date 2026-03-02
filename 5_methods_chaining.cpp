#include<bits/stdc++.h>
using namespace std;
class Counter {
    int value;
public:
    Counter() : value(0) {}

    Counter& increment() {
        value++;
        return *this;  // return current object
    }

    Counter& decrement() {
        value--;
        return *this;
    }

    void show() {
        cout << "Value: " << value << endl;
    }
};

int main() {
    Counter c;
    c.increment().increment().decrement().show(); 
    return 0;
}