#include<iostream>
#include<fstream>
using namespace std;
int main(){
    ofstream file("sample.txt");
    if(file.is_open()){
        file<<"Hello this is File handling in C++"<<endl;
        file<<"Writing data to file successful";
    }
    else{
        cout<<"Unable to open file";
    }

    return 0;
}
