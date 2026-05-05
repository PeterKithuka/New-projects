#include<iostream>
using namespace std;

class Billboard{
    private:
          string title;
    public:
       void setTitle(string x){
        title=x;
       }
       string getTitle(){
        return title;
       }

};
 /*franchise{
    public:
      void kfc(){
        cout<<"we have the best chicken"<<endl;
      }
      void Burgerking(){
        cout<<"We have the best burgerking"<<endl;
      }
      

};*/

int main(){
    Billboard bill;
    bill.setTitle("Top 5 songs of 2026");
    cout<< bill.getTitle();


    return 0;
}