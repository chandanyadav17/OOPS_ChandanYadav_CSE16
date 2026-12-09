// swapping and sorting
#include <iostream>
using namespace std;
template <typename T>
void swap1(T &a, T &b) {
    T temp = a;
    a = b;
    b = temp;
}
int main() {
    int x , y;
    cout << "Enter the first number: ";
    cin >> x;
    cout << "Enter the second number: ";
    cin >> y;
    cout << "Before swapping: x = " << x << ", y = " << y << endl;
    swap1(x, y);
    cout << "After swapping: x = " << x << ", y = " << y << endl;
    return 0;
}