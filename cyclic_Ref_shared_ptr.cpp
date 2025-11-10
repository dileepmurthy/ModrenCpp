/******************************************************************************

Welcome to GDB Online.
GDB online is an online compiler and debugger tool for C, C++, Python, Java, PHP, Ruby, Perl,
C#, OCaml, VB, Swift, Pascal, Fortran, Haskell, Objective-C, Assembly, HTML, CSS, JS, SQLite, Prolog.
Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <iostream>
#include <memory>
using namespace std;


class B;

class A
{
    public:
            shared_ptr<B> b_ptr;
            ~A(){ cout<<"A Dtor"<<endl; }

};
class B
{
    public:
            shared_ptr<A> a_ptr;
            ~B(){ cout<<"B Dtor"<<endl; }
};

int main()
{
    shared_ptr<A> a=make_shared<A>();
    shared_ptr<B> b=make_shared<B>();
    
    a->b_ptr=b;
    b->a_ptr=a;
    cout << "End of main\n";
    return 0;
}
