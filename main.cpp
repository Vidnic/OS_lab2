#include "functions.h"
#include <iostream>

int main() {
    int n;
    std::cout << "Enter size: ";
    std::cin >> n;

    int* arr = new int[n];

    std::cout << "Enter elements:\n";
    for (int i = 0; i < n; i++) {
        std::cin >> arr[i];
    }

    ThreadData data;
    data.vctr = arr;
    data.n = n;

    HANDLE hMinMax, hAverage;
    DWORD id1, id2;

    hMinMax = CreateThread(NULL, 0, min_max, &data, 0, &id1);
    hAverage = CreateThread(NULL, 0, average, &data, 0, &id2);

    WaitForSingleObject(hMinMax, INFINITE);
    WaitForSingleObject(hAverage, INFINITE);

    for (int i = 0; i < n; i++) {
        if (i == data.min_idx || i == data.max_idx) {
            arr[i] = (int)data.avg;
        }
    }

    std::cout << "Result:\n";
    for (int i = 0; i < n; i++) {
        std::cout << arr[i] << " ";
    }
    std::cout << std::endl;

    CloseHandle(hMinMax);
    CloseHandle(hAverage);

    delete[] arr;
    return 0;
}