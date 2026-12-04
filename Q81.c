#include <stdio.h>
int main(){
    char a[100];
    int i,cap=0,small=0,num=0,sp=0;
    printf("enter string : ");
    fgets(a,100,stdin);

    for(i=0;a[i]!='\0'&&a[i]!='\n';i++){
        if(a[i]<='Z' && a[i]>='A'){
            cap++;
        }
        else if(a[i]<='z' && a[i]>='a'){
            small++;
        }
        else if(a[i]<='9' && a[i]>='0'){
            num++;
        }
        else {
            sp++;
        }
    }
    printf("total capital letter : %d\n",cap);
    printf("total small letter : %d\n",small);
    printf("total numbers : %d\n",num);
    printf("total special character : %d",sp);
    return 0;
}