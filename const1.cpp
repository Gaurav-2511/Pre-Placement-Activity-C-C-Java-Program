#include<iostream>
using namespace std;

const int A = 10;    //constant global variable
int B = 20;

class Demo 
{
    public:
        int X,Y;
        Demo()
        {
            X = 10;
            Y = 20;
        }
        void fun (int i, const int j)  //constant intput argument
        {
            int No = 11;
            const int No2 = 21; // constant local variale
            i++;//A
            j++;//NA
            No1++;//A
            No2++;//NA

        }
};
int main()
{
    Demo boj1;
    const Demo obj2;    //constant object

    obj.fun(51,101);

    boj1.X++;//a
    obj1.Y++;//A
    obj2.X++;//NA
    obj2.Y++;
    A++;
    B++;
    return 0;
}