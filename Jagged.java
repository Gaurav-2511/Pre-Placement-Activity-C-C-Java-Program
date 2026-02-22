class Jagged
{
    public static void main(String Arg[])
    {
        int Arr [][] = new int [3][];


        Arr[0] = new int[4];
        Arr[1] = new int[2];
        Arr[2] = new int[5];

        Arr[0][0] = 10;
        Arr[0][1] = 20;
        Arr[0][2] = 30;
        Arr[0][3] = 40;

        Arr[1][0] = 50;
        Arr[1][1] = 60;

        Arr[2][0] = 70;
        Arr[2][1] = 80;
        Arr[2][2] = 90;
        Arr[2][3] = 12;
        Arr[2][4] = 14;

        int i = 0, j = 0;

        for(i = 0; i< Arr.length; j++)
        {
            System.out.println(Arr[i][j]+"\t");
        }
        
        System.out.println();
        
    }
}