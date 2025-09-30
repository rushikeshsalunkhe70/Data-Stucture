/*
Enter a String:Rushi2
enter the character:2
2 is present in Rushi2
*/
#include<stdio.h> 
#include<stdbool.h>
bool checkCharacter(char *str,char ch)
{
    
    
    while (*str != '\0')
    {
    if(*str == ch)
    {
        
        break;
    }
    str++;
}
    return(*str == ch);

    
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