#include<iostream>
using namespace std;
class Person{
    public:
    void Name(string n){
        cout<<"\nName: "<<n;
    }
};
class Roll:public Person{
    public:
    void RollNo(int n){
        cout<<"\nRoll No: "<<n;
    }
};
int main(){
    Roll R;
    int n;
    string name;
    cout<<"Enter your name: ";
    getline(cin,name);
    cout<<"Enter your Roll No: ";
    cin>>n;
    R.Name(name);
    R.RollNo(n);
    return 0;
}