/*
Enter number
41
41is odd
 */
import java.util.*;
class Number
{
    public boolean CheskEven(int iNo)
    {
   
     if(iNo % 2 ==0)
    {
        return true;
    }
    else
    {
        return false; 
    }
    }
}

class program59
{
    public static void main(String[] args) 
    {
     boolean bRet = false; 
     Scanner sobj = new Scanner(System.in);
     System.out.println("Enter number");
     int iValue = sobj.nextInt(); 
     Number nobj = new Number();
     bRet = nobj.CheskEven(iValue);
     if(bRet == true)
     {
        System.out.println(iValue+"is even");
     }
     else
     {
        System.out.println(iValue+"is odd");
     }
     }
     

}