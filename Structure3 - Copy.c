#include<stdio.h>

struct Studant
{
    int RollNo;
    char Division;
    int Age;
    float Marks;
    int Salary;
};

int main()
{
    struct Studant Amit;
    struct Studant Pooja;
    
    printf("size of object is : %d\n",sizeof(Amit));
    

    Amit.RollNo = 11;
    Amit.Division = 'A';
    Amit.Marks = 90.89;
    Amit.Age = 19;
    Amit.Salary = 21000;

    Pooja.RollNo = 19;
    Pooja.Division = 'B';
    Pooja.Marks = 90.00;
    Pooja.Age = 17;
    Pooja.Salary = 20000;

    printf("Age of Amit is : %d\n",Amit.Age);
    printf("Age of Amit is : %d\n",Pooja.Age);

    
    return 0;
}