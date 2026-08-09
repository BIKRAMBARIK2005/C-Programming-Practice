#include<stdio.h>
#include<math.h>
int main()
{
    double number,log10_result,ln_result;
    printf("Enter a number:");
    scanf("%lf",&number);
    if(number<=0)
    {
        printf("Error:Log is not valid for zero and negative number\n");
    }
    log10_result=log10(number);
    ln_result=log(number);
    printf("Logarithm of the number %lf about base 10 is: %.5lf\n",number,log10_result);
    printf("Logarithm of the number %lf about base e is: %.5lf\n",number,ln_result);
    return 0;
}
