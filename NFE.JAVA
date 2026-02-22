class NFE
{
    public static void main(String[] arg)
    {
        String str = "gaurav";

        try{
            int a = Integer.parseInt(str);
            System.out.println(a);
        }
        catch(ArithemeticException n){
            System.out.println("String "+str+"can`t be  converted to integer");

        }
        System.out.println("main method eneded");
    
    }
}