#include <stdio.h>

int main()
{
    int a,b;
    printf("Enter a number\n");
    scanf("%d",&a);
    printf("Enter another number\n");
    scanf("%d",&b);
    if(a>b)
        printf("%d is the largest\n",a);
    else
        printf("%d is the largest\n",b);

    if(a<b)
         printf("%d is the smallest\n",a);
    else
         printf("%d is the smallest\n",b);

}
