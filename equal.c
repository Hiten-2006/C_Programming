#include<stdio.h>
int a;
int b;
int main(){
    printf("Enter The Values:");
    scanf("%d %d",&a,&b);
    if(a==b){
        printf("Numbers are Equal");
    }
    else{
        printf("Not Equal");
    }
}