// program of data conversion from basic to class type
#include <iostream>
using namespace std;
class Number {
    int num;
    public:
    Number(int num) {
        this->num = num;
    }
    void display() {
        cout << "Number: " << num << endl;
    }
};
int main(){
    
    int num = 42;
    Number n = num; // Implicit conversion from int to Number
    n.display();

    return 0;
}