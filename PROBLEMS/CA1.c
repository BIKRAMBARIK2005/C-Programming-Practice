#include <stdio.h>
int main()
{
      int lb,ub,i,num,count;
      printf(“Enter the lower and upper boundary%d%d”,lb,ub);
      scanf(“%d%d”,&lb,&ub);
      printf(“The Prime numbers between %d and %d is ”);
      for(num=lb;num<=ub;num++)
      {
                 count=0;
                 for(i=1;i<=num;i++)
                 {
                          if(num%i==0)
                          {
                                    count++;
                          }
                  }
            if(count=2)
           {
                  printf(“%d”,num);
           }
      }
}

    

                           

