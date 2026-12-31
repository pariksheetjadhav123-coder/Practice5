#include<iostream>
using namespace std;
class Student
{
    public:
    int roll;
    string name;
    friend void display();

};
void display()
{
    cout<<"The name is:-";
    return name;
}
int main()
{
    Student s1;
    s1.display();
    return 0;
}
