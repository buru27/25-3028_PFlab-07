#include <stdio.h>

int main() {
    int arr[100], n, sum = 0, i;
    printf("Enter number of elements: ");
    scanf("%d", &n);
    printf("Enter elements:\n");
    for(i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
        sum = sum + arr[i];
    }
    printf("Sum = %d", sum);
    return 0;
}
