/*
Enter number
12
5
7
8
9
10
11
 */

import java.util.*;
class Number
{
    public void DisplayNonFactor(int iNo)
    {
     int iCnt = 0;
     
     for(iCnt = 1;iCnt<= iNo;iCnt++)
     
     {
        if(iNo % iCnt != 0)
        {
            System.out.println(iCnt);
        }
        
     }
     

    
    }
      
 
}

class program62
{
    public static void main(String[] args) 
    {
      
      
     Scanner sobj = new Scanner(System.in);
     System.out.println("Enter number");
     int iValue = sobj.nextInt(); 
     Number nobj = new Number();
     nobj.DisplayNonFactor(iValue);
    
     
     
     
     }
     

}