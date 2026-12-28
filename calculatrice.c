#include<stdio.h>
int main(){
float a;
float b;
printf("donner un nombre a");
scanf("%f",&a);
printf("donner un nombre b");
scanf("%f",&b);
printf(" a*b %f",a*b);
printf("a+b %f",a+b);
printf("a-b %f",a-b);
if(b==0){
    printf("impossible ");
}else{
    printf("a/b %f",a/b);
}




}