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
class DerivedX extends Derived
{
    public int P,Q;
    public DerivedX()
    {
        System.out.println("DerivedX constructior");
    }
    public void Sun()
    {
        System.out.println("Inside DerivedX Sun");
    }
}
class Multilevel

{
    public static void main(String A[])
    {
        DerivedX dobj = new DerivedX;
        dobj.Fun();
        dobj.Gun();
        dobj.Sun();
    }
}