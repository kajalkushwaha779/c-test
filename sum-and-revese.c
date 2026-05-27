#include <stdio.h>
void reverse(int a[], int n){
    int i;
    printf("Reverse array:\n");
    for(i = n-1; i >= 0; i--){
        printf("%d ", a[i]);
    }
}
int sum(int a[], int n){
    int i, s = 0;
    for(i = 0; i < n; i++){
        s = s + a[i];
    }
    return s;
}
int main(){
int a[10], n, i;
    printf("Enter size: ");
    scanf("%d", &n);

    printf("Enter elements:\n");
    for(i = 0; i < n; i++){
        scanf("%d", &a[i]);
    }
    reverse(a, n);
    printf("\nSum = %d", sum(a, n));
    return 0;
}