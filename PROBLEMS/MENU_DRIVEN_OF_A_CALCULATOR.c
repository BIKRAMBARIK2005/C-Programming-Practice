#include<stdio.h>
int main()
{
    int choice;
    double num1,num2,result;
    do
    {
        printf("\n***Menu_driven Calculator***\n");
        printf("1.Addition\n");
        printf("2.Subtraction\n");
        printf("3.Multiplication\n");
        printf("4.Division\n");
        printf("5.Exit\n");
        printf("Enter your choices(1-5):");
        scanf("%d",&choice);
        if(choice>=1 && choice<=4)
        {
            printf("Enter number 1:");
            scanf("%lf",&num1);
            printf("Enter number 2:");
            scanf("%lf",&num2);
        }
        switch(choice)
        {
            case 1:result=num1+num2;
                   printf("%lf+%lf=%lf\n",num1,num2,result);
                   break;
            case 2:result=num1-num2;
                   printf("%lf-%lf=%lf\n",num1,num2,result);
                   break;
            case 3:result=num1*num2;
                   printf("%lfX%lf=%lf\n",num1,num2,result);
                   break;
            case 4:
                   if(num2!=0)
                   {
                        result=num1/num2;
                        printf("%lf/%lf=%lf\n",num1,num2,result);
                   }
                   else
                   {
                       printf("Error:Divide by zero is not allowed\n");
                   }
            case 5:printf("Exiting...\n");
                   break;
            default:printf("Invalid choice...");
        }
    }
    while(choice!=5);
    return 0;
}
