#include <iostream>
#include<memory>
using namespace std;

int main()
{
   unique_ptr<int> p1 = make_unique<int>(10);
   
   unique_ptr<char> c1 (new char ('a'));
   
   unique_ptr<int> c2=move(p1);
   
   shared_ptr<int> sp1 (new int (100));
   
   shared_ptr<int> sp2=sp1;
   
   //cout<<"value:"<<*p1<<endl;
   
   cout<<"char value:"<<*c1<<endl;
   
   cout<<"char value:"<<*c2<<endl;
   
   cout<<"share ptr value:"<<*sp1<<endl;
   
   cout<<"share ptr 2 value:"<<*sp2<<endl;
   
   cout<<"sp count:"<<sp2.use_count()<<endl;

    return 0;
}
