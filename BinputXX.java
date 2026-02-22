import java.io.*;

class BinputXX
{
    public static void main(String Arg[])
    {
        try
        {
        //InputStreamReader iobj = new InputStreamReader(System.in);
        //BufferedReader bobj = new BufferedReader(iobj);

        BufferedReader bobj = new BufferedReader(new InputStreamReader(System.in));

        System.out.println("Enter First number : ");
        int No1 = Integer.parseInt(bobj.readLine());

        System.out.println("Enter First number : ");
        int No2 = Integer.parseInt(bobj.readLine());

        System.out.println("Welcome : "+name);
        }
        catch(IOException obj)
        {}
    }
}