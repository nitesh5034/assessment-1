#include<stdio.h>
int amount=0;
int total=0;
void main()
{
    int choice,quantity;
    char ch;
    printf("1.PIZZA\t\tPRICE=RS-180\n");
    printf("2.BURGER\tPRICE=RS-90\n");
    printf("3.PASTA\t\tPRICE=RS-40\n");
    printf("4.SAMOSA\tPRICE=RS-120\n");
    start:
    printf("ENTER YOUR CHOICE=");
    scanf("%d",&choice);
    switch(choice)
    {
        case 1:
        printf("YOU HAVE SELECTED PIZZA\n");
        printf("ENTER THE QUANTITY==");
        scanf("%d",&quantity);
        amount=quantity*180;
        printf("YOUR AMOUNT IS %d",amount);
        break;
        case 2:
        printf("YOU HAVE SELECTED BURGER\n");
        printf("ENTER THE QUANTITY==");
        scanf("%d",&quantity);
        amount=amount+quantity*90;
        printf("YOUR AMOUNT IS %d",amount);
        break;
        case 3:
        printf("YOU HAVE SELECTED PASTA\n");
        printf("ENTER THE QUANTITY==");
        scanf("%d",&quantity);
        amount=amount+quantity*40;
        printf("YOUR AMOUNT IS %d",amount);
        break;
        case 4:
        printf("YOU HAVE SELECTED SAMOSA\n");
        printf("ENTER THE QUANTITY==");
        scanf("%d",&quantity);
        amount=amount+quantity*120;
        printf("YOUR AMOUNT IS== %d",amount);
        break;
        default:
        printf("YOU HVAE ENTERED WRONG CHOICE==");
        break;

    }
    total=total+amount;
    printf("\nYOUR TOTAL AMOUNT IS ==%d",total);
    printf("\nDO YOU WANT TO MORE ORDER MORE? yes or no==");
    scanf(" %c",&ch);
    if(ch=='y' || ch=='Y')
    {
        goto start;
    }
    else
    {
        printf("\nYOUR TOTAL AMOUNT IS ==%d",total);
        printf("\nTHANK YOU....VISIT AGAIN");
    }
  


}