#include <stdio.h>
int main(){
    int a[10], n, i, sum = 0;
    printf("Enter size: ");
    scanf("%d", &n);
    printf("all elements\n");
    for(i = 0; i < n; i++)
    {
    	printf("Enter elements:\n");
        scanf("%d", &a[i]);
        sum = sum + a[i];
    }
    printf("Sum of all elements = %d", sum);
    return 0;
}