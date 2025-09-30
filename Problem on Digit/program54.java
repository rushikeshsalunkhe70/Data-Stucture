/*
Enter First Number
45
Enter Second Number
41
additon of two number are:86
 */
import java.util.*;
class program54
{
    public static void main(String[] args) 
    {
        Scanner sobj = null;
        int iNo1 = 0 ,iNo2 = 0,iAns= 0;
        sobj = new Scanner(System.in);

        System.out.println("Enter First Number"); 
         iNo1=  sobj.nextInt(); 

        System.out.println("Enter Second Number"); 
         iNo2=  sobj.nextInt();  

         iAns = iNo1+iNo2;
        System.out.println("additon of two number are:"+iAns);
    }
}
