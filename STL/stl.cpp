#include<iostream>
#include<iterator>
#include<vector>
using namespace std;

int main()
{
    vector<int> ar={1,2,3,4,5};

    vector<int>::iterator ptr;
    cout<<"The element of vector are : ";

    for (ptr  = ar.begin(); ptr < ar.end(); ptr++)
    {
        /* code */
        cout<<*ptr<<" ";
    }

    return 0;
    
}