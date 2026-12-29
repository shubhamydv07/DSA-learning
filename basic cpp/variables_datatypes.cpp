#include <iostream>
using namespace std;

int main(){
    
    // Variables are containers to store data
    // check size of int in bytes - sizeof(variable) tells size in cpp
    int age = 25; // int stores integer values
    cout << age << endl;
    cout << sizeof(age) << endl; // int takes 4 bytes in memory
    char grade = 'A'; // char stores single characters
    cout<< grade << endl;
    cout << sizeof(grade) << endl; // char takes 1 byte in memory
    float PI = 3.14f; // float stores decimal values and uses f sfter the value
    cout << PI << endl;
    cout << sizeof(PI) << endl; // float takes 4 bytes in memory
    bool issafe = false; // bool stores boolean data  - only "true" or "false"
    cout << issafe << endl; // "true" -> 1 and "false" -> 0
    cout << sizeof(issafe) <<endl; // bool stores 1 byte in memory
    double area = 789.76; // double is like float to store decimal but in higher memory
    cout << area << endl;
    cout << sizeof(area) << endl; // it stores 8 bytes in memory

    return 0;

}
