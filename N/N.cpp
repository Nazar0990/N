#include <iostream>
using namespace std;

// Task 1
int main1 ()
{
    int original[10];
    int firstHalf[5], secondHalf[5];

    cout << "Enter 10 integers for the original array:" << endl;
    for (int i = 0; i < 10; ++i) {
        cin >> original[i];
    }

    for (int i = 0; i < 5; ++i) {
        firstHalf[i] = original[i];
        secondHalf[i] = original[i + 5];
    }

    cout << "First array: ";
    for (int i = 0; i < 5; ++i) cout << firstHalf[i] << " ";
    cout << "Second array : ";
        for (int i = 0; i < 5; ++i) cout << secondHalf[i] << " ";
    cout << endl;
}

// Task 2
int main2() {
    const int size = 5;
    int arr1[size], arr2[size], sumArr[size];

    cout << "Enter 5 integers for the first array:" << endl;
    for (int i = 0; i < size; ++i) cin >> arr1[i];

    cout << "Enter 5 integers for the second array:" << endl;
    for (int i = 0; i < size; ++i) cin >> arr2[i];

    for (int i = 0; i < size; ++i) {
        sumArr[i] = arr1[i] + arr2[i];
    }

    cout << "Sum array: ";
    for (int i = 0; i < size; ++i) cout << sumArr[i] << " ";
    cout << endl;
}

int main() {
    cout << "--- Task 1 ---" << endl;
    int main1();

    cout << "-- - Task 2 -- - " << endl;
    int main2();

    return 0;
}