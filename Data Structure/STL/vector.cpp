#include <iostream>
#include <vector>
using namespace std;

int main(){
    vector <int> vect = {1,2,3,4,5,6};
    vector <int> vec = {11,22,33,44,55,66};

    // erase a particular element from vector using index
    vect.erase(vect.begin() + 3); // erase element at index 3 -> 4 will erased

    // erase a particular range
    vect.erase(vect.begin() ,vect.begin() +2); // starting is included , but end is excluded 

    // insert a value at a particular position using insert
    vect.insert(vect.begin()+2, 78);

    // clear an complete vector and make it empty
    vec.clear();

    for (int val : vect){
        cout << val << endl ;
    }
    cout << vec.size() << endl; // size changes using clear
    cout << vec.capacity() << endl; // capacity remains same using clear

    // check whether function is empty or not
    cout << vec.empty() << endl; // return 1 or 0 as true or false

    for (int val : vec){
        cout << val << endl ;
    }

    cout << endl ;
    return 0;
}