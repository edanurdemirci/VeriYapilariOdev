#include <stdio.h>

#define MAX 100
 display(int arr[], int n) {
    for (int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");
}

void insert(int arr[], int *n, int pos, int val) {
    if (*n >= MAX) {
        printf("Dizi dolu.\n");
        return;
    }
    if (pos < 0 || pos > *n) {
        printf("Gecersiz konum.\n");
        return;
    }
    for (int i = *n; i > pos; i--) {
        arr[i] = arr[i - 1];
    }
    arr[pos] = val;
    (*n)++;
}

void deleteElement(int arr[], int *n, int pos) {
    if (*n == 0) {
        printf("Dizi bos.\n");
        return;
    }
    if (pos < 0 || pos >= *n) {
        printf("Gecersiz konum.\n");
        return;
    }
    for (int i = pos; i < *n - 1; i++) {
        arr[i] = arr[i + 1];
    }
    (*n)--;
}

int main() {
    int arr[MAX] = {10, 20, 30, 40, 50};
    int n = 5;
    int choice, pos, val;

    while (1) {
        printf("\nMevcut Dizi: ");
        display(arr, n);
        printf("1. Ekleme\n2. Silme\n3. Cikis\nSecim: ");
        scanf("%d", &choice);

        if (choice == 3) break;

        switch (choice) {
            case 1:
                printf("Konum (index) ve Deger girin: ");
                scanf("%d %d", &pos, &val);
                insert(arr, &n, pos, val);
                break;
            case 2:
                printf("Silinecek konumu (index) girin: ");
                scanf("%d", &pos);
                deleteElement(arr, &n, pos);
                break;
            default:
                printf("Gecersiz secim.\n");
        }
    }

    return 0;
}
