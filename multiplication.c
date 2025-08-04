#include<stdio.h>
int n;
int mul;
int main(){
    scanf("%d",&n);
    for(int i=1;i<=n;i++){
        mul=n*i;
        printf("%d x %d = %d\n",n,i,mul);
    }
}