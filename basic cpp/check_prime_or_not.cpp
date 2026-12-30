#include<iostream>
using namespace std;

int main(){
    int n ;
    cout << "Enter any number :";
    cin >> n;
    bool isPrime = true;
    for (int i =2;i<=n-1;i++){ //for (int i =2;i*i<=n;i++){
        if(n%i == 0){
            isPrime = false;
            break;
        }
    }
    if (isPrime == false){
        cout << "Non-Prime number"<<endl;
    }else{
        cout << "Prime number"<<endl;
    }
    
    return 0;
}