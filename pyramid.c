#include <stdio.h>
int main() {
    int i, j, n, k;
    printf("Enter the number of rows: ");
    scanf("%d", &n);
    for(i = n; i >= 1; i--) {
        for(k = 1; k < i; k++) {
            printf("  "); 
        }
        for(j = i; j <= n; j++) {
            printf("%d ", j);
        }
        for(j = n - 1; j >= i; j--) {
            printf("%d ", j);
        }
        printf("\n");
    }

    return 0;
}
