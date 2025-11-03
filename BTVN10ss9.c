#include <stdio.h>

int main() {
    int arr[] = {1, 5, 2, 3, 23, 5, 1, 2};
    int n = sizeof(arr) / sizeof(arr[0]);
    int freq[100];
    int maxCount = 0;

    for (int i = 0; i < n; i++) {
        int count = 0;
        for (int j = 0; j < n; j++) {
            if (arr[i] == arr[j])
                count++;
        }
        freq[i] = count;
        if (count > maxCount)
            maxCount = count;
    }

    printf("Cac phan tu xuat hien nhieu nhat la: ");
    int printed[100] = {0}; 
    for (int i = 0; i < n; i++) {
        int alreadyPrinted = 0;
        for (int k = 0; k < i; k++) {
            if (arr[i] == arr[k]) {
                alreadyPrinted = 1;
                break;
            }
        }
        if (!alreadyPrinted && freq[i] == maxCount) {
            printf("%d ", arr[i]);
        }
    }
    printf("\nSo lan xuat hien: %d\n", maxCount);

    return 0;
}

