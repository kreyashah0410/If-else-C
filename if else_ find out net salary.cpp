#include <stdio.h>

int main()
{
    int gross_s,all,ded,net;
    printf("Enter gross salary\n");
    scanf("%d",&gross_s);
    if(gross_s > 10000)
    {
        all = 10 * gross_s/100;
        ded = 3 * gross_s/100;
    }
        else
        {
           if(gross_s > 5000)
            {
                all = 7 * gross_s/100;
                ded = 2 * gross_s/100;
            }
            else
            {
                all = 0;
                ded = 0;
            }
         }
         net = gross_s + all - ded;
         printf("Net salary is %d\n",net);
}
