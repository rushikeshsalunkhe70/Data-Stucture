/*
Enter your name:
rushi
Enter your age:
12
Enter your marks:
45
Name:rushi
Age:12
Marks:45.0
 */

import java.util.*;

class program52
{
    public static void main(String[] args) 
    {
       Scanner sobj = new Scanner(System.in);

       System.out.println("Enter your name:");
       String name = sobj.nextLine();

       System.out.println("Enter your age:");
       int age = sobj.nextInt();

       System.out.println("Enter your marks:");
       float marks = sobj.nextFloat();

       System.out.println("Name:"+name);
       System.out.println("Age:"+age);
       System.out.println("Marks:"+marks);


    }
}