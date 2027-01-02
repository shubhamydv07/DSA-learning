#include <iostream>
#include <vector>

using namespace std;

int main(){
    vector <int> vec = {1,2,3,4,5,6};

    cout << "vec.begin - " << *(vec.begin()) << endl;
    cout << "vec.end - " << *(vec.end()) << endl;
    cout << "last element using vec.end - " << *(vec.end()-1) << endl;

    // write vector using vector iterator
    for ( auto it = vec.begin();it!=vec.end() ; it++){ // we can use auto instead defining iterator
        cout << *(it) << " " ;
    }
    cout << endl;

    // for backward iterator running we use reverse_iterator
    for (vector <int> :: reverse_iterator reit = vec.rbegin() ; reit != vec.rend() ; reit ++){
        cout << *(reit) << " ";
    }

    return 0;
}