#include<iostream>
using namespace std;
void Salary_change(int s){
    s=3000;
    cout<<"value inside function"<<s<<endl;

}

int main(){
    int sal=27000;
    Salary_change(sal);
    cout<<"value inside main "<<sal<<endl;

    return 0;
}
