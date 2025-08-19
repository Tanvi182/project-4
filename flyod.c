#include <stdio.h>
#include <conio.h>
int main(){
    int i, j, n, start;
    printf("Enter the starting number:");
    scanf("%d",&start);
    printf("Enter the no. of rows:");
    scanf("%d",&n);
    int num = start;

        for(i=1; i<=n; i++){
            for(j=1; j<=i; j++){
                printf("%d", num);
                num++;
        }
        printf("\n");
    }
    return 0;
}