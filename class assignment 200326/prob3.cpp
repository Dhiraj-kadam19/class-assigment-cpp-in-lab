#include<iostream> 
using namespace std;
int main()
{
    int a=10;
    int b=20;
    int *ptr=&a;
    a++;
   ptr=&b;
    *ptr=100;
    cout<<a<<endl;
    cout<<b<<endl;//100 point to *ptr
    cout<<ptr<<endl;//adderess
    cout<<*ptr<<endl;//100
    return 0;
}