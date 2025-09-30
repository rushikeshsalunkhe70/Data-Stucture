/*

Enter numbre
12436
Even number are3
 */

import java.util.Scanner;
class Digits
{
    public int CountEven(int iNo)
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
             iCnt++;
            }
        
            iNo = iNo/10;
            

        } return iCnt;
          
    }
  


}
class program72
{
    public static void main(String[] args)
    {
        Scanner Sobj = new Scanner(System.in);
        System.out.println("Enter numbre");
        int iValue = Sobj.nextInt();
        Digits dobj = new Digits();
        
       int iRet = dobj.CountEven(iValue);
       System.out.println("Even number are"+iRet);

    }
}