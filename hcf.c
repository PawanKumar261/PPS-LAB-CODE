# include<stdio.h>
# include<math.h>

int main(){
int n,m,hcf;
scanf("%d%d",&m,&n);
int max=m>n?m:n;
for(int i=1;i<=max;i++){
if(m%i==0 && n%i==0)
hcf=i;
}
printf("%d\n",hcf);
}