#include "Array.h"
#include <iostream>
#include <ctime>
#include <cmath>
using namespace std;

Array processArray(double* arr, int n)
{
    double max = arr[0];

    for (int i = 1; i < n; i++)
        if (arr[i] > max)
            max = arr[i];

    for (int i = 0; i < n; i++)
        if (arr[i] > 0)
            arr[i] = max;

    double sum = 0, absSum = 0;

    for (int i = 0; i < n; i++)
    {
        sum += arr[i];
        absSum += abs(arr[i]);
    }

    double avg = absSum / n;

    Array result(n + 2);
    Array::iterator it = result.begin();

    for (int i = 0; i < n; i++, it++)
        *it = arr[i];

    *it = sum; it++;
    *it = avg;

    return result;
}

int main()
{
    int n;
    cout << "n = ";
    cin >> n;

    double* arr = new double[n];

    srand(time(NULL));

    for (int i = 0; i < n; i++)
        arr[i] = -50 + rand() % 101;

    cout << "Original:\n";
    for (int i = 0; i < n; i++)
        cout << arr[i] << " ";
    cout << endl;

    Array result = processArray(arr, n);

    cout << "Result:\n";
    cout << result;

    delete[] arr;
    return 0;
}