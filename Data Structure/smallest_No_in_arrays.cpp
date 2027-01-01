#include <iostream>
using namespace std;

int main(){
    int smallest = INT8_MAX;
    int numbers[] = {12,34,11,-1,23,-10};
    for (int i =0 ; i < sizeof(numbers)/sizeof(numbers[0]);i++){
        smallest = min(numbers[i] , smallest);
    }
    cout << "smallest :" << smallest << endl;

    //largest value in array
    int largest = INT8_MIN;
    int number[] = {12,34,11,-1,23,-10};
    for (int i =0 ; i < sizeof(number)/sizeof(number[0]);i++){
        largest = max(number[i] , largest);
    }
    cout << "largest :" << largest << endl;
    return 0;

}