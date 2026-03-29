#include<iostream>
using namespace std;
class Father{
    public:
        void showFather(){
            cout<<"Father's Property"<<endl;
        }
};
class Mother{
    public:
        void showMother(){
            cout<<"Mother's Property"<<endl;

        }
};
class Child:public Father,public Mother{
    public:
        void showChild(){
            cout<<"Child's Property"<<endl;
        }
};
int main(){
    Child C;
    C.showFather();
    C.showMother();
    C.showChild();
    return 0;
}