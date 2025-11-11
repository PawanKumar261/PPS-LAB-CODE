# include<stdio.h>
int main(){
int i,n,sum=0;;
scanf("%d",&n);
for(i=1;n!=0;i++){
sum=sum+(n%10);
n=n/10;
}
printf("%d",sum);
}