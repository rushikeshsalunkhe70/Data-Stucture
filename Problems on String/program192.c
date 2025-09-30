/*
Enter a String:Rushi
enter the character:R
R is present in Rushi
*/
#include<stdio.h> 
#include<stdbool.h>
bool checkCharacter(char *str,char ch)
{
    
    bool bflag = false;
    while (*str != '\0')
    {
    if(*str == ch)
    {
        bflag =  true;
        break;
    }
    str++;
}
    return bflag;

}
int main()
{
    char arr[50] = {'\0'};
    char cValue = '\0';
    
    bool bret = false;
    printf("Enter a String:");
    scanf("%[^'\n']s",arr);
    //problem solved
    printf("enter the character:");
    scanf(" %c",&cValue);  
    bret = checkCharacter(arr,cValue);
    if(bret == true)
    {
        printf("%c is present in %s",cValue,arr);
    }
    else
    {
    printf("%c is not present in %s",cValue,arr);
    }
   
    


    return 0;
}