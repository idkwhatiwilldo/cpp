#include<iostream>
using namespace std;
class Maths{
    public:
    int add(int a,int b){
        return a+b;
    }
    double add(double a,double b){
        return a+b;
    }
    int add(int a,int b,int c){
        return a+b+c;
    }
};
int main(){
    Maths M;
    cout<<"\nSum of two integer value: "<<M.add(5,6);
    cout<<"\nSum of two Double value: "<<M.add(3.4,2.5);
    cout<<"\nSum of three integer values: "<<M.add(4,5,2);
    return 0;
}