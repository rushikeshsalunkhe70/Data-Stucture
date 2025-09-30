/*
Enter number
4
sUMMATON OF FACTOR7
sUMMATON OF FACTOR3
 */

import java.util.*;
class Number
{
    public void Sum(int iNo)
    {
     int iCnt = 0;
     int iSum1 = 0;
     int iSum2 = 0;
     
     for(iCnt = 1;iCnt<= iNo;iCnt++)
     
     {
        if(iNo % iCnt == 0)
        {
            iSum1 = iSum1 + iCnt;

        }
        else
        {
            iSum2 = iSum2 + iCnt;
        }
        
     }
     System.out.println("sUMMATON OF FACTOR"+iSum1);
      System.out.println("sUMMATON OF FACTOR"+iSum2);
     
     

    
    }
      
 
}

class program64
{
    public static void main(String[] args) 
    {
      
      
     Scanner sobj = new Scanner(System.in);
     Number nobj = new Number();
     System.out.println("Enter number");
     int iValue = sobj.nextInt(); 
     nobj.Sum(iValue);
     
    
     
     
     
     }
     

}