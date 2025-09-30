/*
Enter first number:
4
Enter second number:
4
Additoin is:8
 */
import java.util.Scanner;

class program56
{
    public  int Addition(int iNo1,int iNo2)
    {
        int iAns = 0;
        iAns = iNo1 + iNo2;
        return  iAns;
    }
    public static void main(String[] args) 
    {
        int iValue1 = 0,iValue2 = 0,iRet  = 0;
      Scanner sobj = new Scanner(System.in); 
      System.out.println("Enter first number:");
      iValue1 = sobj.nextInt();

       System.out.println("Enter second number:");
      iValue2 = sobj.nextInt();
      program56 pobj = new program56();
      
      iRet = pobj.Addition(iValue1,iValue2);

      System.out.println("Additoin is:"+iRet);

      
      


    }
}