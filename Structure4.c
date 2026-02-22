#include<stdio.h>

#pragma pack(2)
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

    
    printf("size of object is : %d\n",sizeof(Amit));
    

    
    
    
    return 0;
}