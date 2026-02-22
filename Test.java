
class Test
{
    public static void main(String[] Arg)
    {
    System.out.println("main method stsrted");

    int a = 10, b =0,c;
    try{
        c = a/b; //c = 10/0
        System.out.println(c);
        }

        catch(Exception e)
        {
            System.out.println("can not devidedby zero");
            System.out.println(e);
        }
    System.out.println("main mathod ended");
    }
}