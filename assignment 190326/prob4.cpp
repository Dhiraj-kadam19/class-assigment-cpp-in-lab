

//note here 


#include<iostream> 
using namespace std; 
 // Base class 
class A 
{ 
    public: 
        A() 
        { 
            cout << "Base class A constructor \n"; 
        } 
		~A() 
        { 
            cout << "Base class A destructor \n"; 
        } 
}; 
  
// Derived class B 
class B: public A 
{ 
    public: 
        B() 
        { 
            cout << "Class B constructor \n"; 
        } 
		~B() 
        { 
            cout << " class B destructor \n"; 
        } 
}; 
  
// Derived class C 
class C: public B 
{ 
    public: 
        C() 
        { 
            cout << "Class C constructor \n"; 
              
        } 
		~C() 
        { 
            cout << " class C destructor \n"; 
        } 

		

}; 
  
// Driver code 
int main() 
{ 
    C obj; 
    return 0; 
}