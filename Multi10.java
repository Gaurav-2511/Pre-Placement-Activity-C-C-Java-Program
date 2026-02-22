class Marvellous
{
synchronized public void Display(int no)
{
    try
    {
        int i = 0;
        for(i = 1; i <= 10; i++)
        {
            System.out.println(i*no);
            Thread.sleep(1000);
        }
    }
}
    catch(Exception obj)
    {}
}

class Demo extends Thread
{
    public Marvellous obj ;

    public Demo(Marvellous ref)
    {
        this.obj = ref;
    }
    
    public void run()
    {
        Marvellous mobj = new Marvellous();
        mobj.Display(5);
    }
}

class Hello extends Thread
{
    public void run()
    {
        Marvellous mobj = new Marvellous();
        mobj.Display(2);
    }
}
class Multi8
{
    public static void main(String A[])
    {
        Marvellous mobj = new Marvellous();

        Demo dobj = new Demo(mobj);
        Hello hobj = new Hello(mobj);

        dobj.start();
        dobj.start();

    }
}