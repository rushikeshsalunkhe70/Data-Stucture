/*
Enter numbre
555555
number of count 5 6

 */

import java.util.Scanner;
class Digits
{
    public int CountFrequency(int iNo)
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
            if(iDigit == 5)
            {
                iCnt++;
            }
           
            iNo = iNo/10;
            

        }
          return iCnt;
    }
  


}
class program69
{
    public static void main(String[] args)
    {
        Scanner Sobj = new Scanner(System.in);
        System.out.println("Enter numbre");
        int iValue = Sobj.nextInt();
        Digits dobj = new Digits();
        int iRet = dobj.CountFrequency(iValue);
        System.out.println("number of count 5 "+iRet);
       

    }
}