#include <stdio.h>
#include <string.h>
int main(){

    char a[100],b[100],*ptr_a=a,*ptr_b=b;

    int i;

    printf("enter string : ");
    fgets(ptr_a,100,stdin);

    int n=strlen(ptr_a)-1;
    int j=n;
    for( i=0;a[i]!='\0'&&a[i]!='\n';i++){
        
        *(ptr_b+j-1) = *(ptr_a+i);
        j--;
    }
    *(ptr_b+i)='\0';

    printf("after coping string, string b is : ");
    fputs(ptr_b,stdout);
  
    return 0;
}