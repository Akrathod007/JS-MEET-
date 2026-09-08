#include <iostream>
using namespace std;

class Student{
public:
    int id;

    void setId(int id){
        this->id = id;
    }
    void show(){
        cout << this << " -> " << this -> id<< endl;
    }

};
int main()
{
    Student s1;
    Student s2;
    s1.setId(10);
    s2.setId(200);
    s1.show();
    s2.show();
    return 0;
}