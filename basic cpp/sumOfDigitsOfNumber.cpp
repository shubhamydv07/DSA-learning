#include <iostream>
using namespace std;

int sumFunc(int n){
    int digitsum = 0;
    while (n>0){
        int lastdigit = n%10;
        n = n/10;
        digitsum += lastdigit;
    }
    return digitsum;
}

int main(){
    int n;
    cout <<"Enter any number :";
    cin >> n;
    cout << "Sum of the digits of number is : " <<sumFunc(n) << endl;

    return 0;
}