# include<stdio.h>
int main(){
int isnegative=0,reversednum=0,n;
int m=n;
scanf("%d",&n);
if(n<0){
isnegative=1;
n=-n;
}
while(n!=0){
reversednum=reversednum*10+(n%10);
n=n/10;
}
if(isnegative){
reversednum=-reversednum;
}
printf("%d",reversednum);

}