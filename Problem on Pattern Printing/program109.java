// input  4 4
/*
Enter a Row
4
Enter a column
4
*       #       #       #
$       *       #       #
$       $       *       #
$       $       $       *
*/
import java.util.*;

class Pattern
{
    public  static void Display(int iRow,int iCol)
    {
        int i = 0;
        int j = 0;
        if(iRow != iCol)
        {
            System.out.println("invalid input");
            return;
        }
        for(i = 1;i<=iRow;i++)
        {
            for(j=1;j<=iCol;j++)
            if(i == j)
            {
                System.out.print("*\t");
            }
           else if(i >j)
           {
            System.out.print("$\t");
           }
           else 
           {
            System.out.print("#\t");
           }
           
            
           System.out.println("");
        }
         
            
      
    } 
}

class program109

{
    public static void main(String[] args) 
    {
        Scanner sobj = new Scanner(System .in);
        int iValue1 = 0 ,iValue2 = 0;
       

        System.out.println("Enter a Row");
        iValue1 = sobj.nextInt();
         System.out.println("Enter a column");
        iValue2 = sobj.nextInt();

       

        Pattern pobj = new Pattern();
        pobj.Display(iValue1,iValue2);

    }
}