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

int main ()
{
    Demo obj;
    cout<<obj.i;//10
    // cout<<obj.j;//20
    // cout<<obj.k;//30
    return 0;
}