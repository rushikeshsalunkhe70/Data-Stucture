
/*
Enter numbre
458
 number revers854
 */
import java.util.Scanner;
class Digits
{
    public int Reverse(int iNo)
    {
        int iDigit= 0;
        int iRev = 0;
        if(iNo < 0)
        {
            iNo = -iNo;
        }
        
        while(iNo != 0)
        {
            
            iDigit = iNo % 10;
            iRev = iRev * 10 + iDigit;
            iNo = iNo/10;
            

        } return iRev;
          
    }
  


}
class program73
{
    public static void main(String[] args)
    {
        Scanner Sobj = new Scanner(System.in);
        System.out.println("Enter numbre");
        int iValue = Sobj.nextInt();
        Digits dobj = new Digits();
        
       int iRet = dobj.Reverse(iValue);
       System.out.println(" number revers"+iRet);

    }
}