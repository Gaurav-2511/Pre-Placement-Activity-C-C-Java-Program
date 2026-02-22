class Base
{
    public void fun()
    {
        System.out.println("inside base Fun");
    }
    public final void gun()
    {
        System.out.println("inside base Gun");
    }
}

class Derived extends Base
{
    public void fun()
    {
        System.out.println("inside Derived Fun");
    }
    public void gun()
    {
        System.out.println("inside derived Gun");
    }
}
class final2
{
    public static void main(String A[])
    {

    }
}