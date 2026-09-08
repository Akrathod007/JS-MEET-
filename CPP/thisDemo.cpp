#include<iostream>
using namespace std;

class Demo{
public:
    int id;

    Demo(int id){
        this->id = id;
    }

    Demo* getObject(){
        return this;
    }

    void display(){
        cout << this->id << endl;
    }
};
int main(){

    Demo d(10);
    Demo *ptr = d.getObject();
    ptr->display();
    d.display();
    return 0;
}