#include<iostream>
#include<vector>
using namespace std;

int main()
{
   vector<int>v;
   for(int x=1;x<=10;x++)
   {
    v.push_back(x);
   } 
   cout<<"vector size is :"<<v.size()<<endl;
   cout<<"Vector capacity : "<<v.capacity()<<endl;

   cout<<"Maximum size of vector is : "<<v.max_size()<<endl;

   v.resize(5);
   cout<<"vector size after resizing is :"<<v.size()<<endl;

   if(v.empty()==false){
    cout<<"vector is not empty"<<endl;
   }
   else{
    cout<<"vector is empty";
   }

   /*vector<int>num;
    for(int i=1;i<=5;i++)
    {
        num.push_back(i);
    }
    cout<<"output from the begininning to the end : "<<" ";
    for(auto a=num.begin();a!=num.end();a++)
    cout<<*a<< "";*/

    return 0;
}