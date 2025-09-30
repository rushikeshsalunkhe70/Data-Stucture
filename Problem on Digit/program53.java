/*
Enter First Number
45
Enter Second Number
54
additon of two number are:99
 */
import java.util.Scanner;

class program53
{
    public static void main(String[] args) 
    {
        Scanner sobj = new Scanner(System.in);

        System.out.println("Enter First Number"); 
        int no1=  sobj.nextInt(); 

        System.out.println("Enter Second Number"); 
        int no2=  sobj.nextInt();  

        int ans = no1+no2;
        System.out.println("additon of two number are:"+ans);
    }
}