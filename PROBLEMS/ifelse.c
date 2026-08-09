#include<stdio.h>
int main()
{
  int a,b,c;
  printf("Enter the value of a: \n");
  scanf("%d",&a);
  printf("Enter the value of b: \n");
  scanf("%d",&b);
  printf("Enter the value of c: \n");
  scanf("%d",&c);
  printf("The maximum value is: \n");
  if(a>b)
  {
      if(a>c)
      {
          printf("%d",a);
      }
      else
      {
          printf("%d",c);
      }
  }
  else
  {
      if(b>c)
      {
          printf("%d",b);
      }
      else
      {
          printf("%d",c);
      }
  }
  return 0;
}
