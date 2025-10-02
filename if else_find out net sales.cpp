#include <stdio.h>

int main()
{
    float gross_s,dis,net_s;
    printf("Enter gross sales\n");
    scanf("%f",&gross_s);
    if(gross_s > 20000)
        dis = 0.15 * gross_s;
    else
    {
        if(gross_s > 10000)
            dis = 0.10 * gross_s;
        else
            dis = 0.05 * gross_s;
    }
    net_s = gross_s - dis;
    printf("The net sales is %.2f\n",net_s);
}
