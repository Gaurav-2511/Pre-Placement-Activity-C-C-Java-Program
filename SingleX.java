class Base
{
    public int A,B;
    public Base()
    {
        System.out.println("Base counstructor");
    }
    public void Fun()
    {
        System.out.println("inside BAse fun");
    }
}

class Derived extends Base     //class Derived : public Base
{
    public int X,Y;
    public Derived()
    {
        System.out.println("Derive counstructor");
    }
    void Gun()
    {
        System.out.println("Inside Base Fun");
    }

}
class Single
{
    public static void main(String A[])
    {
         Base bobj1 = new Base();       //nocasting
         Derived dobj1 = new Derived(); //nocasting
         Base bobj2 = new Derived();    //upcasting   (A)
         Derived dobj2 = new Base();    //downcasting(NA)
    }
}