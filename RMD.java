class Base
{
    public int A,B;

    public void Fun()
    {    System.out.println("inside Base Fun");}
    public void Gun()
    {    System.out.println("inside Base Gun");}
    public void Sun()
    {    System.out.println("inside Base Sun");}
    public void Run()
    {    System.out.println("inside Base Run");}
}

class Derived extends Base     
{
    public int X,Y;
    public void Gun()
    {    System.out.println("Inside Base Gun");     }
    public void Run()
    {    System.out.println("Inside Base Run");     }
    public void Mun()
    {    System.out.println("Inside Base Mun");     }    
}

class RMD
{
    public static void main(String A[])
    {
        Base bobj = new Derived();
        bobj.Fun();
        bobj.Gun();
        bobj.Sun();
        bobj.Run();
        bobj.Mun();
        
    }
}