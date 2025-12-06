#include<iostream>
using namespace std;
int main() {
    int rollno,PF,ITC,CG,total,average;
    cout<<"enter your rollno."<<endl;
    cin>>rollno;
    cout<<"enter your marks in PF"<<endl;
    cin>>PF;
    cout<<"enter your marks in ITC"<<endl;
    cin>>ITC;
    cout<<"enter your marks in CG"<<endl;
    cin>>CG;
    total=PF+ITC+CG;
    average=total/3;
    cout<<"display the total and average"<<","<<total<<","<<average<<endl;
    return 0;
}