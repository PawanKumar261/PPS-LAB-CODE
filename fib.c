# include<stdio.h>
int main(){
int fisrterm=0,secondterm=1,nextterm;
for(int i=0;i<=7;i++){
if(i<=1)
nextterm=i;
else{
nextterm=fisrterm+secondterm;
fisrterm=secondterm;
secondterm=nextterm;
}
printf("%d\n",nextterm);
}
}