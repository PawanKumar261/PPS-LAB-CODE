# include<stdio.h>
int main(){
    float p,r,t;
    printf("Enter Prinicipal Rate And time\n");
    scanf("%f%f%f",&p,&r,&t);
    printf("Simple Intrest Is %.1f",(p*r*t)/100.0);
}