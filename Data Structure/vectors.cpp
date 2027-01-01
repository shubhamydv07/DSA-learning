#include <iostream>
#include <vector>
using namespace std;

int main(){
    vector<int>vec = {1,2,3}; // vector creation of size 3
    cout << vec[1] << endl;
    vector <int> vect(5,1); // vector creation of size 5 , every index stored value 1
    cout << vect[2] << endl;

    vector<char>vecto = {'a','b','c','d','e'};

    // size of vector
    cout << "size -" << vecto.size() << endl;


    // push back or add value in last of vector
    vecto.push_back('s');
    vecto.push_back('j');
    // print before pop
    for (char val : vecto){
        cout << val <<endl;
    }

    // remove last element
    vecto.pop_back();

    //print after pop
    for (char val : vecto){
        cout << val <<endl;
    }

    // print fornt value
    cout << "Front vaule -" << vecto.front() << endl;

    // print the last value in vector
    cout << "back value - " << vecto.back() << endl;

    // accessing value at particular index using "at"
    cout << "value at index 4 - " << vecto.at(4) << endl;

    // for each loop in vectors 
    for (char val : vecto){
        cout << val <<endl;
    }

    return 0;
}