#include <iostream>
using namespace std;

int main(){
    double price[6];// make empty array of 96 elements


    int marks[5] = {98,67,56,45,78}; // store value in array and creation together

    double weight[] = {12.45,56.4,67.4}; // array created of size 3 automatically
    cout << marks[2] << endl << weight[1] << endl; // access elements of array by indexing 

    // loops in arrays
    for (int i =0 ; i <= (sizeof(marks)/4)-1;i++){
        cout << marks[i] << endl;
    }

    // input in arrays using loops

    for (int j=0 ;j<sizeof(price)/8 ; j++){
        cin >> price[j];
    }
    // print all the input elements in array
    for (int k=0;k<sizeof(price)/8;k++){
        cout << price[k] << endl;
    }
    return 0;
}