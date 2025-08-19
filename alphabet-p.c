#include<stdio.h>
int main(){
    int i,j,n;
    printf("Enter the number of rows: ");
    scanf("%d",&n);
    for(i=1; i<=n; i++){
        if(i==1 || i==3)
        printf("* * * * *\n");
        else if(i==2)
        printf("*       *\n");
        else
        printf("*\n");

    }

    return 0;
}