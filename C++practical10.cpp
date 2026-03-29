#include<iostream>
using namespace std;
int main(){
    int a,b;
    cout<<"Enter number a: ";
    cin>>a;
    cout<<"Enter number b: ";
    cin>>b;
    try{
        if(b==0) cout<<"number cannot be divide by 0";
        cout<<"Result is: "<<a/b;
    }
    catch(const char *msg){
        cout<<"Exception: "<< msg;
    }
    return 0;
}