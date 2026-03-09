#include <iostream>

void print(int arr[], int size) {
    for (int i = 0; i < size; i++) {
        std::cout << arr[i] << " ";
    }
    std::cout << std::endl;
}

// Вспомогательная функция для обмена элементов
void swap(int* a, int* b) {
    int temp = *a;
    *a = *b;
    *b = temp;
}

void reverse(int arr[], int size) {
    int* left = arr;
    int* right = arr + size - 1;

    while (left < right) {
        swap(left, right);
        left++;
        right--;
    }
}

int main() {
    int arr[] = { 1, 2, 3, 4, 5, 6, 7, 8, 9 };
    int size = sizeof(arr) / sizeof(arr[0]);

    std::cout << "Do Funkcyi reverse: ";
    print(arr, size);

    reverse(arr, size);

    std::cout << "Posle Funkcyi reverse: ";
    print(arr, size);

    return 0;
}