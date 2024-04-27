#include <iostream>

#include "../include/task.h"
#include "../include/utils.h"

int main() {
    srand(time(NULL));

    int n;
    cin>>n;
    int* data = new int[n];

    RandomArrayInRange(data, n, 0, 100);

    PrintArray(data, n);

    TournamentSort(data, n);

    PrintArray(data, n);

    return 0;
}