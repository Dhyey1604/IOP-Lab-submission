#include <stdio.h>
int main(){
    int a;
    printf("enter amount of sale");
    scanf("%d",&a);
    
    if(a>0 && a<200){
        printf("rate of charge %f",a*0.5);
    }
    else if (a>210 && a<400){
        printf("rate of charge %f",(a-200)*0.65 + 100);
    }
    else if (a>401 && a<600){
        printf("rate of charge %f",(a-400)*0.80 + 230);
    }
    else {printf("rate of charge %f",(a-600)*125.0 + 425);}
    return 0;
}