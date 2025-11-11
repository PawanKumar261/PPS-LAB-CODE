# include<stdio.h>
int main(){
int isnegative=0,reversednum=0,n;

scanf("%d",&n);
int m=n;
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
if(reversednum==m)
printf("%d is palindrome number",m);
else
printf("%d is not palindrome number",m);


}