/*
Enter numbre
12
Number of digits are : 2
 */

import java.util.Scanner;
class Digits
{
    public int Digits(int iNo)
    {
        int iCnt = 0;
        int iDigit = 0;
        while(iNo != 0)
        {
            iDigit = iNo%10;
            iCnt++;
            
            iNo = iNo/10;

        }
          return iCnt;
    }
  


}
class program65
{
    public static void main(String[] args)
    {
        Scanner Sobj = new Scanner(System.in);
        System.out.println("Enter numbre");
        int iValue = Sobj.nextInt();
        Digits dobj = new Digits();
        int iRet = dobj.Digits(iValue);
        System.out.println("Number of digits are : "+iRet);
       

    }
}