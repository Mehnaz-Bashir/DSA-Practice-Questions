#include<iostream>
using namespace std;

int main(){

    int num;
    cout<<"Enter the number: ";
    cin>>num;
    int d = 0;
    while(num != 0){
        num = num/10;
        d++;
    }


    cout<<"The number of digits in the number is: "<<d;
}
