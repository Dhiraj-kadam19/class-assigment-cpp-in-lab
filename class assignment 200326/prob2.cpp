#include <iostream>
using namespace std;
int show(const int);
int main()
{
    int num=5;
  const int z= show(num);
//   z++; //error why the const value cannot be changed
cout<<z;
  return 0;
}
int show( const int x)
{
    const int z=20;
    return z;
}
