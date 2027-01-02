#include <iostream>
#include <vector>
#include<list>
using namespace std;

int main(){
    // Creation of the list
    list <int> l ;
    l.push_back(1); // insert elements from back
    l.push_back(13);
    l.push_front(9); // insert elements from front
    l.push_front(8);

    // emplace back and front
    l.emplace_back(19);
    l.emplace_front(29);

    for ( int val : l){
        cout << val << " ";
    }
    cout << endl;

    // pop back and pop front to remove last and front element
    l.pop_back();
    l.pop_front();



    for ( int val : l){
        cout << val << " ";
    }
    return 0;
}