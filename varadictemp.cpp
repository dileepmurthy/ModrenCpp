#include <iostream>
using namespace std;
//ending case for recursion call
void print()
{

}


template<typename T,typename ...param>
void print(T n,param... rest)
{
    cout<<"value is:"<<n<<endl;
    print(rest...);
}
int main()
{
    print(3,"dileep",'a',27.014);
    print("akshobhya",36);

    return 0;
}
