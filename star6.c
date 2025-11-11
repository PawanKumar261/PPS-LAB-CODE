# include<stdio.h>
int main(){
int c=1;
for(int i=1;i<=4;i++){
for(int k=4;k>i;k--)
printf(" ");
for(int j=1;j<=i;j++)
printf("%d ",c++);
printf("\n");
}
}