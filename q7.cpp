#include <stdio.h>

int main() {
    int arr[10], i, key, index = -1;
    printf("Enter 10 elements:\n");
    for(i = 0; i < 10; i++)
        scanf("%d", &arr[i]);
    printf("Enter number to search: ");
    scanf("%d", &key);
    for(i = 0; i < 10; i++) {
        if(arr[i] == key) {
            index = i;
            break;
        }
    }
    if(index == -1)
        printf("Number not found");
    else
        printf("Number found at index %d", index);
    return 0;
}
