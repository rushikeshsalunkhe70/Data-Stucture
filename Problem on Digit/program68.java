/*
Enter numbre
4
Number of digit 1
 */
import java.util.Scanner;
class Digits
{
    public int Digits(int iNo)
    {
        int iCnt = 0;
        if(iNo < 0)
        {
            iNo = -iNo;
        }
        
        while(iNo > 0)
        {
            
            iCnt++;
            
            iNo = iNo/10;

        }
          return iCnt;
    }
  


}
class program68
{
    public static void main(String[] args)
    {
        Scanner Sobj = new Scanner(System.in);
        System.out.println("Enter numbre");
        int iValue = Sobj.nextInt();
        Digits dobj = new Digits();
        int iRet = dobj.Digits(iValue);
        System.out.println("Number of digit "+iRet);
       

    }
}