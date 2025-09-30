/*
Enter number
12
1
2
3
4
6
 */

import java.util.*;
class Number
{
    public void DisplayFactor(int iNo)
    {
     int iCnt = 0;
     for(iCnt = 1;iCnt<= iNo/2;iCnt++)
     
     {
        if(iNo % iCnt == 0)
        {
            System.out.println(iCnt);
        }
        
     }

     
    }
}

class program60
{
    public static void main(String[] args) 
    {
    
     Scanner sobj = new Scanner(System.in);
     System.out.println("Enter number");
     int iValue = sobj.nextInt(); 
     Number nobj = new Number();
     nobj.DisplayFactor(iValue);
     
     
     
    }
     

}