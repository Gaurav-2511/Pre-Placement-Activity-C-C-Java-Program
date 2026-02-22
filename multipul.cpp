#include<iostream>
using namespace std ;

class Demo {
    public:
    int A;
    Demo()
    {
        A = 10;
        cout<<"Inside Demo constructor\n";
    }
    ~Demo(){
        cout<<"Inside Demo destructor\n";
        }
    void Fun()
        {
            cout<<"Inside Fun of Demo\n";

        }


};
class Hello
{
    public:
    int B;
    Hello()
    {
        B=20;
    cout<<"Inside Hello constructor\n";
    }
    ~Hello(){
        cout<<"Inside Hello destructor\n";
    }
    void Gun()
    {
        cout<<"Inside Gun of Demo\n";
    }

};
class Marvellous : public Demo, Hello
{
    public:
    int C;
 Marvellous()
{
    C = 30;
    cout<<"Inside Marvellous Coustructor\n";
}
~Marvellous()
{
    cout<<"Inside Marvellous destructro\n";
}
void Sun()
{
    cout<<"InsideSun of Marvellous\n";
}

};
int main()
{
    Marvellous mobj;

    mobj.Fun();
    mobj.Gun();
    mobj.Sun();

    cout<<mobj.A<<"\n";
    cout<<mobj.B<<"\n";
    cout<<mobj.C<<"\n";

    return 0;
}