#include<stdio.h>
int n;
long factorial=1;
int main(){
    printf("Enter The Number :");
    scanf("%d",&n);
    if(n<0){
        printf("Factorial should Be positive");
    }
    else{
        for(int i=1;i<=n;++i){
            factorial*=i;
        }
        printf("Factorial of Number %d is %lu ",n,factorial);
    }
}