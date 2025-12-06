#include <iostream>
using namespace std;
int main()
{
    int a,b,c,d,max;
    cout<<"enter 4 numbers"<<endl;
    cin>>a>>b>>c>>d;
    max=a;
    if(b>max)
    max=b;
    if(c>max)
    max=c;
    if(d>max)
    max=d;
    cout<<"maximum number is"<<max<<endl;
    return 0;
}