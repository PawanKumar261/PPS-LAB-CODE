# include<stdio.h>
int main(){
int c=1;
for(int i=1;i<=5;i++){
for(int j=1;j<=c;j++)
printf("* ");
printf("\n");
c+=2;
}
}