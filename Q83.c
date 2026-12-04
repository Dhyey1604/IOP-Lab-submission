#include <stdio.h>
int main(){
    char a[100],temp;
    int i=0;
    printf("enter string : ");
    fgets(a,100,stdin);

    for(i=0;a[i]!='\0'&&a[i]!='\n';i++){}
    for(int j=0;j<i;j++){
        for(int k=0;k<i;k++){
            if(a[k]>a[k+1]){
                temp = a[k];
                a[k]=a[k+1];
                a[k+1]=temp;
            }
        }
    }
    a[i+1]='\0';
    printf("after sorting string : %s",a);
    return 0;
}