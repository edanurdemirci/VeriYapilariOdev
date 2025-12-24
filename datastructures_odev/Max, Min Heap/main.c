#include <stdio.h>

void swap(int *a, int *b) {
    int temp = *a;
    *a = *b;
    *b = temp;
}

void heapifyMax(int arr[], int n, int i) {
    int largest = i;
    int left = 2 * i + 1;
    int right = 2 * i + 2;

    if (left < n && arr[left] > arr[largest])
        largest = left;

    if (right < n && arr[right] > arr[largest])
        largest = right;

    if (largest != i) {
        swap(&arr[i], &arr[largest]);
        heapifyMax(arr, n, largest);
    }
}

void insertMax(int arr[], int *n, int value) {
    arr[*n] = value;
    (*n)++;
    int i = *n - 1;
    while (i != 0 && arr[(i - 1) / 2] < arr[i]) {
        swap(&arr[i], &arr[(i - 1) / 2]);
        i = (i - 1) / 2;
    }
}

void deleteMax(int arr[], int *n) {
    if (*n <= 0) return;
    if (*n == 1) {
        (*n)--;
        return;
    }
    arr[0] = arr[*n - 1];
    (*n)--;
    heapifyMax(arr, *n, 0);
}

void heapifyMin(int arr[], int n, int i) {
    int smallest = i;
    int left = 2 * i + 1;
    int right = 2 * i + 2;

    if (left < n && arr[left] < arr[smallest])
        smallest = left;

    if (right < n && arr[right] < arr[smallest])
        smallest = right;

    if (smallest != i) {
        swap(&arr[i], &arr[smallest]);
        heapifyMin(arr, n, smallest);
    }
}

void insertMin(int arr[], int *n, int value) {
    arr[*n] = value;
    (*n)++;
    int i = *n - 1;
    while (i != 0 && arr[(i - 1) / 2] > arr[i]) {
        swap(&arr[i], &arr[(i - 1) / 2]);
        i = (i - 1) / 2;
    }
}

void deleteMin(int arr[], int *n) {
    if (*n <= 0) return;
    if (*n == 1) {
        (*n)--;
        return;
    }
    arr[0] = arr[*n - 1];
    (*n)--;
    heapifyMin(arr, *n, 0);
}

void printArray(int arr[], int n) {
    for (int i = 0; i < n; ++i)
        printf("%d ", arr[i]);
    printf("\n");
}

int main() {
    int maxHeap[100], minHeap[100];
    int maxN = 0, minN = 0;

    insertMax(maxHeap, &maxN, 10);
    insertMax(maxHeap, &maxN, 20);
    insertMax(maxHeap, &maxN, 5);
    insertMax(maxHeap, &maxN, 30);
    insertMax(maxHeap, &maxN, 15);

    printf("Max Heap: ");
    printArray(maxHeap, maxN);

    deleteMax(maxHeap, &maxN);
    printf("Max Heap (kok silindi): ");
    printArray(maxHeap, maxN);

    insertMin(minHeap, &minN, 10);
    insertMin(minHeap, &minN, 20);
    insertMin(minHeap, &minN, 5);
    insertMin(minHeap, &minN, 30);
    insertMin(minHeap, &minN, 15);

    printf("Min Heap: ");
    printArray(minHeap, minN);

    deleteMin(minHeap, &minN);
    printf("Min Heap (kok silindi): ");
    printArray(minHeap, minN);

    return 0;
}
