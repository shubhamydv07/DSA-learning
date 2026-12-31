#include <iostream>
using namespace std;

// function definition
int printHello(){
    cout << "Hello" << endl;
    return 56;

}

int sumOfTwoNumbers(int a,int b){
    return a+b;
}

// minimum of 2 numbers
double min(double x,double y){
    if (x<y){
        return x;
    }else{
        return y;
    }

}

int main(){

    // function calling by simply write its name
    cout << printHello() << endl;
    printHello();
    cout << sumOfTwoNumbers(56,200) << endl;
    double x,y;
    cout << "Tell two numbers to compare:"<<endl;
    cin >> x;
    cin >>y;
    cout <<"minimum of two numbers is:"<< min(x,y) << endl;

    return 0;
}