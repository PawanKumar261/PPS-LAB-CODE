# include<stdio.h>
int main(){
int n;
printf("Day 1 is sunday\n");
printf("Enter The Day You want to print\n");
scanf("%d",&n);
switch (n)
{
case 1:
printf("Sunday");
break;
case 2:
 printf("Monday");   
break;
case 3:
    printf("Tuesday");
break;
case 4:
   printf("wedensday"); 
break;
case 5:
    printf("thursday");
break;
case 6:
  printf("friday");  
break;
case 7:
 printf("Satday");   
default:
printf("Invalid Value");
    break;
}
}