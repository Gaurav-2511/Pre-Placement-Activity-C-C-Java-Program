#include<iostream>
using namespace std;

int main()
{
    int no = 11;
    int &x = no;
    int &ref = no;

    double d = 90.9999;
    double &y = d;

    int *p = & no;
    int *(&z) = p;

    cout<<no<<"\n";//11
    cout<<x<<"\n";//11

    cout<<&no<<"\n";//11
    cout<<&x<<"\n";//

    return 0;
}