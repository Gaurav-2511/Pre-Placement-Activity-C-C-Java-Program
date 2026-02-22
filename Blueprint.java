
interface Circle
{
    public float Radius = 10.5f;
    public float PI = 3.14f;

    public float Area();
    public float Circumfarance();
}

class Marvellous implements Circle
{
    public float Area()
    {
        return PI * Radius * Radius;
    }
    public float Circumfarance()
    {
        return 2 * PI * Radius;
    }
}

class Blueprint
{
    public static void main(String Arg[])
    {
        Marvellous mobj = new Marvellous();

        System.out.println("Area is : "+mobj.Area());
        System.out.println("circumfarance is: "+mobj.Circumfarance());

        
        
    }
}