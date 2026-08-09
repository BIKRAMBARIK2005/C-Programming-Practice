#include<stdio.h>
int main()
{
    float amount,discount=0,netpaybale;
    printf("Enter the gross amount:\n");
    scanf("%f",&amount);
    if(amount>=2000)
    {
        discount=0.70*amount;
    }
    else if(1000<=amount<2000)
    {
        discount=0.60*amount;
    }
    else
    {
        discount=0.50*amount;
    }
    netpaybale=amount-discount;
    printf("The total price is:%f\n",amount);
    printf("Discount over total price is :%f\n",discount);
    printf("The Net payable price is:%f\n",netpaybale);
    return 0;
}
