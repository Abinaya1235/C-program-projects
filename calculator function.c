
#include <stdio.h>

int main()
{
   int n1,n2;
   float pi=3.14,r,area,res;
   int choice;
   printf("press 1 for add \n press 2 for sub \n press 3 for multi \n press 4 for div \n press 5 for area \n Enter the choice:");
   scanf("%d",&choice);
   if(choice==1)
   {
       printf("Enter two numbers:");
   scanf("%d%d",&n1,&n2);
       res=n1+n2;
       printf("sum=%f",res);
   }
   else if(choice==2)
   {
       printf("Enter two numbers:");
   scanf("%d%d",&n1,&n2);
         res=n1-n2;
       printf("sub=%f",res);
   }
   else if(choice==3)
   {
       printf("Enter two numbers:");
   scanf("%d%d",&n1,&n2);
         res=n1*n2;
       printf("mul=%f",res);
   }
   else if(choice==4)
   {
       printf("Enter two numbers:");
   scanf("%d%d",&n1,&n2);
         res=n1/n2;
       printf("div=%f",res);
   }
   else if(choice==5)
   {
       printf("enter the radius:");
       scanf("%f",&r);
       area=pi*(r*r);
       printf("area=%f",area);
    }
   else{
       printf("Invalid choice");
   }
    return 0;
}