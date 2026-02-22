#include <iostream>
using namespace std;

class Demo
{
    public:
        int no1;
        int no2;

        Demo()
        {
            cout<<"Inside Constructor\n";
            no1 = 11;
            no2 = 21;
        }
        ~Demo()
        {
            cout<<"Inside Destructor\n";

        }
        void Fun()
        {
            cout<<"Inside Fun of Demo class\n";

        }
};

int main ()
{
    cout<<"inside main\n";//inside main
    Demo obj1;//Inside Counstructorc
    cout<<"Value of object is : "<<sizeof(obj1)<<"\n";//8
    cout<<"Value of no1 : "<<obj1.no1<<"\n";//11
    cout<<"Value of no2 : "<<obj1.no2<<"\n";//21
    obj1.Fun();//Inside Fun of Demo class

    return 0;

}