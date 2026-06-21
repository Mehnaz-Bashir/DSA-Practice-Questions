#include<iostream>
using namespace std;

int main(){
    char ch;
    cout<<"Enter the char: ";
    cin>>ch;

    if(ch =='A' || ch =='E' || ch=='I' || ch =='O' || ch =='U' ||ch=='a'||ch =='e' ||ch =='i' ||ch =='o' ||ch =='u'){
        cout<<"Character is  Vowel";
    }else{
        cout<<"Char is Consonent";
    }
}