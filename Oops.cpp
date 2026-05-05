#include<iostream>
using namespace std;

class Animal
{
    public:
    void speed(){
        cout<<"who is more faster ? \n";
    }
};
class Dolphin:public Animal{
    public:
    void speed()
    {
        cout<<"I`m fast in waters \n";
    }
};
class cheetah:public Animal
{
    public:
    void speed()
        {
            cout<<"Im faster in the ground \n";
        }
    
};


int main()
{
    Animal a;
    cheetah c;
    Dolphin d;

    a.speed();
    c.speed();
    d.speed();
    return 0;

}

/*class parent{
    public:
    string name1="Harley";

};
class child: public parent
{
    public:
    string name2="Davidson";

};

int main(){
    child ch;
    cout<<ch.name1 +" "+ ch.name2;*/
