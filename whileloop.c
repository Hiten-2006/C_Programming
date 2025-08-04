#include<stdio.h>
int a;
int positive=0;
int negative=0;
int zero=0;
int main(){
    printf("Enter Numebrs(enter -1 to stop):");
    
    while (1)
    {
        scanf("%d",&a);
        if(a==-1){
        break;
        }
        else if(a>0){
            positive++;
        }
        else if(a<0){
            negative++;
        } 
        else{
            zero++;
        }
    }
    printf("No Of Positives: %d \n",positive);
    printf("No of Negatves: %d \n",negative);
    printf("No of Zeros: %d \n",zero);
    return 0;    
}