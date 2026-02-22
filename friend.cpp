#include<iostream>
using namespace std;

class Demo
{
    public:
        int i;
    private:
        int j;
    protected:
        int k;

        public:
           Demo()
           {
              i = 10;
              j = 20;
              k = 30;
           }
};

void Fun()
{
    Demo obj;
    cout<<obj.i<<"\n";
    cout<<obj.j<<"\n";
    cout<<obj.j<<"\n";
}

int main()
{
    Fun();
    
    return 0;
}