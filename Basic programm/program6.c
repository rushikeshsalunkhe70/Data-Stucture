/*
    Start:
        Except percentage from user
          if percenatge is less than 0 and greater than 100
            display as inavlaid input
          if percentage is greater than 0 less than 35
            display as fail
          if percentage is greater than 35 less than 50
            display as pass
          if percentage is greater than 50 less than 60
            display as second class
          if percentage is greater than 60 less than 70
             display as first class
          if percentage is greater than 70 less than 100
            display as first class with destignation

    Stop
/*
output:
Please enter your percentage 
85
First Class with Designation
*/
#include<stdio.h>
void DispalyClass(float fPerc)
{
    if((fPerc < 0.0f) || (fPerc > 100.0f))
    {
        printf("Unable to proceed input is inavlid \n");
        return;
    }
    if((fPerc >= 0.0f) && (fPerc < 35.0f))
    {
       printf("Your Are Fail\n");
    }
    else if((fPerc >= 35.0f) && (fPerc < 50.0f))
    {
        printf("Your Are Pass\n");
    }
    else if((fPerc >= 50.0f) && (fPerc < 60.0f))
    {
        printf("Second Class\n");
    }
    else if((fPerc >= 60.0f) && (fPerc < 70.0f))
    {
        printf("First Class\n");

    }
    else if((fPerc >= 70.0f) && (fPerc <= 100.0f))
    {
        printf("First Class with Designation\n");
    }
}


int main()
{
    float fValue = 0.0f;
    printf("Please enter your percentage \n");
    scanf("%f",&fValue);
    DispalyClass(fValue);


    return 0;

}