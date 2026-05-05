#include<iostream>
using namespace std;

int main(){
    int size;
    cout<<"Enter the size :";
    cin>>size;
    int *ptr;
    ptr=new int[size];
    cout<<"Enter the element "<<endl;
    for(int i=0;i<size;i++)
    {
        cout<<"Element :";
        cin>>ptr[i];
    }
    cout<<"Elements thst you entered :";
    for(int i=0;i<size;i++){
        cout<<"Element :"<<ptr[i]<<endl;
    }

        delete[] ptr;
    
   /* int *ptr1;
    int *ptr2;
    int *ptr3;
    int avg;

    ptr1=new int;
    ptr2=new int;
    ptr3=new int;

    cout<<"Enter first no :";
    cin>>*ptr1;
    cout<<"Enter second No :";
    cin>>*ptr2;
    cout<<"Enter third No :";
    cin>>*ptr3;
     avg=(*ptr1+*ptr2+*ptr3)/3;
     cout<<"Average :"<<avg<<endl;

     delete ptr1;
     delete ptr2;
     delete ptr3;*/



    return 0;
}