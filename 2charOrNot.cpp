#include<iostream>
using namespace std;

int main(){
    char ch;
    cout<<"Enter the character: ";
    cin>>ch;

    if((ch >= 'A' && ch <= 'Z') || (ch >= 'a' && ch <= 'z')){
        cout<<"It is a character";
    }else{
        cout<<"Not a character";
    }
}