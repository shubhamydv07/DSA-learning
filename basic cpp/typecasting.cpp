#include <iostream>
using namespace std;
// typecasting means converting data from one type to another

int main(){
    float area = 890.67;
    cout << area << endl;
    cout << sizeof(area) << endl;

    double area1 = area;
    cout << area1 << endl;
    cout << sizeof(area1) << endl;

    char grade = 'A';
    int value = grade;
    cout << value << endl; // It will print ascii value of grade 'A'

    // Explicit type casting
    double price = 1908.08;
    int newprice = (int)price;
    cout << newprice << endl; // it wil give 1908 nearest integer , cancel aues after decimal
    char newprice1 = (char)price; // it will give 't' according to ascii value
    cout << newprice1 << endl;


    return 0;

}