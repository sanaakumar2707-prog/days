#include<stdio.h>
int main(void)
{
    int a;
    printf("Enter a number=");
    scanf("%d",&a);
    switch(a)
    {
        case 1:
            printf("Monday");
            break;
        case 2:
            printf("tuseday");
            break;
        case 3:
            printf("wednesday");
            break;
        case 4:
            printf("thursday");
            break;
        case 5:
            printf("friday");
            break;
        case 6:
            printf("saturday");
        case 7:
            printf("sunday");
            break;
        default:
            printf("Enter a valid number");
            
    }
}
