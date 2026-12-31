#include <iostream>
using namespace std;

int factorial(int n){
    int fact = 1;
    for (int i = 1;i<=n;i++){
        fact *=i;
    }
    return fact;

}

int main(){
    int x , y;
    cout << "Tell value of n and r in ncr :";
    cin >> x;
    cin >> y;
    if (y>x || x<0 || y<0){
        cout << "Invalid Input" << endl;
    }else{
        cout << "value of " << x << "c" << y << " is :" << (factorial(x)/(factorial(y)*factorial(x-y))) << endl;
    }

    return 0;
}