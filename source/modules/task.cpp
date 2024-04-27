#include <iostream>

#include "../../include/task.h"
#include "../../include/utils.h"

using namespace std;

void swap(int& a, int& b) {
    int temp = a;
    a = b;
    b = temp;
}

void adjust(int indexes[], int data[], int index, int n, int& swaps, int& comparisons) {
    int largest = index;
    int left = 2*index + 1;
    int right = 2*index + 2;

    if (left < n && data[indexes[left]] > data[indexes[largest]])
        largest = left;

    if (right < n && data[indexes[right]] > data[indexes[largest]])
        largest = right;

    comparisons += 2;

    if (largest != index) {
        swaps++;
        swap(indexes[index], indexes[largest]);
        adjust(indexes, data, largest, n, swaps, comparisons);
    }
}

void TournamentSort(int data[], int n) {
    int indexes[n], sorted_data[n];
    int comparisons = 0, swaps = 0;

    for (int i = 0; i < n; i++) {
        indexes[i] = i;
    }

    for (int i = n / 2 - 1; i >= 0; i--) {
        adjust(indexes, data, i, n, swaps, comparisons);
    }

    for (int i = n - 1; i >= 0; i--) {
        swaps++;
        swap(indexes[0], indexes[i]);
        adjust(indexes, data, 0, n, swaps, comparisons);
    }

    for (int i = 0; i < n; ++i) {
        sorted_data[i] = data[indexes[i]];
    }

    for (int i = 0; i < n; i++) {
        data[i] = sorted_data[i];
    }

    cout<<"Swaps: "<<swaps<<endl;
    cout<<"Comparisons: "<<comparisons<<endl;
}