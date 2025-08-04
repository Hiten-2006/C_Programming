#include<stdio.h>
int a,b,c,d,e,f;
int main(){
    printf("Enter The Values:");
    scanf("%d %d %d %d %d %d",&a,&b,&c,&d,&e,&f);
    int sum = a+b+c+d+e+f;
    float average =sum/6;
    if(average>90){
        printf("Grade A");
    }
    else if(average>80){
        printf("Grade B");
    }
    else if(average>70){
        printf("Grade C");
    }
    else if(average>60){
        printf("Grade D");
    }
    else if(average >50){
        printf("Grade E");
    }
    else{
        printf("Fail");
    
    return 0;
    }
}