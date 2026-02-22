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
         Derived dobj = new Derived();
         dobj.Fun();
         dobj.Gun();
    }
}