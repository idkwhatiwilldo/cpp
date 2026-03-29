#include<iostream>
using namespace std;
int main(){
    int a,b,c;
    cout<<"Enter the Number a: ";
    cin>>a;
    cout<<"Enter the Number b: ";
    cin>>b;
    cout<<"Enter the Number c: ";
    cin>>c;
    if(a>=b && a>=c){
        cout<<"a is the greatest of three";
    }
    else if(b>=a && b>=c){
        cout<<"b is the greatest of three";

    }
    else{
        cout<<"c is the greatest of three";
    }
    return 0;
}