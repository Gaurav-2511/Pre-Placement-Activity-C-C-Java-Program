// LinkedList

import java.util.*;

class Collections3
{
    public static void main(String Arg[])
    {
        Hashtable<String, Integer> hobj = new Hashtable<String, Integer>();

        hobj.put("PPA",19500);
        hobj.put("LB",20000);
        hobj.put("PP++",20500);
        hobj.put("LB++",21000);

        System.out.println(hobj.get("Python"));
    }
}