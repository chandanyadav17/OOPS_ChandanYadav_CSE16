// single and multilevel inheritance 
#include <iostream>
using namespace std;

class Person {
    protected:
    string name;
    public:
    void getName() {
        cout << "Enter name: ";
        cin >> name;
    }
};
class Student : public Person{
    protected:
    int rollNo;
    public:
    void getRollNo() {
        cout << "Enter roll number: ";
        cin >> rollNo;
    }
};
class Result : public Student {
    protected:
    float marks;
    public:
    void getMarks() {
        cout << "Enter marks: ";
        cin >> marks;
    }
    void display() {
        cout << "Name: " << name << endl;
        cout << "Roll Number: " << rollNo << endl;
        cout << "Marks: " << marks << endl;
    }
};
int main(){
    Result r;
    r.getName();
    r.getRollNo();
    r.getMarks();
    r.display();

    return 0;
}