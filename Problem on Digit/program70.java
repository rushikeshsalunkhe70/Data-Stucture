/*

Enter numbre
123456789
8
6
4
2
 */

import java.util.Scanner;
class Digits
{
    public void DisplayEven(int iNo)
    {
        int iCnt = 0;
        int iDigit= 0;
        if(iNo < 0)
        {
            iNo = -iNo;
        }
        
        while(iNo != 0)
        {
            
            iDigit = iNo % 10;
            if(iDigit % 2 == 0)
            {
                System.out.println(iDigit);
            }
            iCnt++;
            iNo = iNo/10;
            

        }
          
    }
  


}
class program70
{
    public static void main(String[] args)
    {
        Scanner Sobj = new Scanner(System.in);
        System.out.println("Enter numbre");
        int iValue = Sobj.nextInt();
        Digits dobj = new Digits();
        dobj.DisplayEven(iValue);
       

    }
}