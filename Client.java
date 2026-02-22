import java.net.*;
import java.io.*;

class Client
{
    public static void main(String Arg[]) throws Exception
    {
        System.out.println("Client application is Running...");


        Socket sobj = new Socket("localhost",2100);
        System.out.println("cline hets succfully coonncted...");

        PrintStream ps = new PrintStream(sobj.getOutputStream());
        BufferedReader br1 = new BufferedReader(new InputStreamReader(sobj.getInputStream()));
        BufferedReader br2 = new BufferedReader(new InputStreamReader(System.in));
        String str1, str2;

        System.out.println("Marvellous massanger Started...");
        while(!(str1 = br2.readLine()).equals("end"))
        {
            ps.println(str1);
            str2 = br1.readLine();
            System.out.println("Enter massage for server : ");
            System.out.println("Server says : "+str2);
        }
        System.out.println("Thank you for using Marvellous Massanger...");
    }
}