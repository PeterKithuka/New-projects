#include<iostream>
using namespace std;

enum captain{Avi,sid,Robby,Sami,jake};

int main()
{
    captain cap=Avi;

    if(cap==Avi)
    {
        cout<<"Our captain is Avi and its value is :"<< Avi<<endl;

    }
    else
    {
        cout<<"he is not our captain";
    }
    return 0; 
}