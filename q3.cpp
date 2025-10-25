#include <stdio.h>
int main() {
    int arr[5] = {2, 3, 1, 2, 3};
    int size = 5;
    int i, j, k, flag, printed;

    printf("Numbers occurring more than once: ");
    for(i = 0; i < size; i++) {
        flag = 0;
        for(j = i + 1; j < size; j++) {
            if(arr[i] == arr[j]) {
                flag = 1;
                break;
            }
        }
        if(flag) {
            printed = 0;
            for(k = 0; k < i; k++) {
                if(arr[k] == arr[i]) {
                    printed = 1;
                    break;
                }
            }
            if(!printed)
                printf("%d ", arr[i]);
        }
    }
    return 0;
}
