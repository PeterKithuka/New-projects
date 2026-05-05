#include<iostream>   // preprocessor directive

using namespace std; // namespace
class Gambit{
    public:
    Gambit(){
        cout<<"Hello there im in constructor"<<endl;
    }
  ~Gambit(){
    cout<<"Hello there im in destructor "<<endl;
  }  
  void display()
  {
    cout<<"Hello!"<<endl;
  }
};
int main()           // main function
{
Gambit gam;
gam.display();
    return 0;        // return statement
}
