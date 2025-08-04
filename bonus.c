#include<stdio.h>
int salary;
char gender;
 
int main(){
    printf("Enter Gender:");
    scanf(" %c",&gender);
    if(gender=='M'){
        printf("Enter Salary:");
        scanf("%d",&salary);
        if(salary<10000){
            printf("Bonus= %d",(salary*7)/100);
        }
        else{
            printf("Bonus= %d",(salary*5)/100);
        }
    }
    else if(gender=='F'){
        printf("Enter Salary:");
        scanf("%d",&salary);
        if(salary<10000){
            printf("Bonus= %d",(salary*12)/100);
        }
        else{
            printf("Bonus= %d",(salary*10)/100);
        }
    }
    else{
        printf("Error");
    }
    
    return 0;
}
