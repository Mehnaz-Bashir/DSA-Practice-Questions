#include<iostream>
using namespace std;

int main(){
    int num;
    cout<<"Enter the number: ";
    cin>>num;
    int m = 1;
    for(int i = 1; i <= num; i++){
        m = m * i;
    }
    cout<<"Factorial of the number is: "<<m;
}