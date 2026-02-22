class NPE
{
    public static void main(String[] arg)
    {
        String str=null;
        try{
            System.out.println(str.toUpperCase());
        }
        catch(NullPointerException n)
        {
            System.out.println("null can not be casted");
        }

        
    }
}