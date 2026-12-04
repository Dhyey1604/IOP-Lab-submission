#include <stdio.h>
#include <string.h>

int main()
{
    int n;
    char a[100][100];
    char tamp[100];
    char *p[100];

    printf("Enter number of strings: ");
    scanf("%d",&n);

    for(int i=0;i<n;i++)
    {
        printf("Enter string %d: ",i+1);
        scanf("%99s",&a[i]);
        p[i]=a[i];
    }

    for(int i=0;i<n-1;i++)
    {
        for(int j=0;j<n-i-1;j++)
        {
            if(strcmp(p[j],p[j+1])>0)
            {
                strcpy(tamp,p[j]);
                strcpy(p[j],p[j+1]);
                strcpy(p[j+1],tamp);
            }
        }
    }

    printf("Strings in alphabetical order:\n");

    for(int i=0;i<n;i++)
    {
        printf("%s\n",p[i]);
    }

    return 0;
}