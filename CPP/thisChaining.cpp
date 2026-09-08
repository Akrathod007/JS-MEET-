#include<iostream>
using namespace std;


class Number{

public:
    int value;

    Number(){
        value = 0;
    }

    Number& add(int x){
        value = value + x;
        return *this;
    }

    void display(){
        cout << value << endl;
    }
};
int main(){
    Number n;

    n.add(10).add(20).add(30).add(40);
    n.display();
    return 0;
}