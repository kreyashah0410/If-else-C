#include <stdio.h>

int main()
{
    float p,c,m,total,avg;
    printf("Marks in mathematics:\n");
    scanf("%f",&m);
    printf("Marks in chemistry:\n");
    scanf("%f",&c);
    printf("Marks in physics:\n");
    scanf("%f",&p);
    total = p + c + m;
    printf("The total marks obtained are %.2f\n",total);
    avg = total / 3;
    if(avg>=70)
        printf("Distinction\n");
    else
    {
        if(avg>=60)
        printf("First class\n");
        else
        {
            if(avg>=50)
            printf("Second class\n");
            else
            {
                if(avg>=35)
                    printf("Third class\n");
                else
                    printf("Fail\n");
            }
        }
    }
}
