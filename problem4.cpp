#include <iostream>
#include <vector>
using namespace std;

int main() {
    int n;
    cout << "Enter the number of elements: ";
    cin >> n;

    vector<int> numbers(n);
    cout << "Enter " << n << " integers: ";
    for (int i = 0; i < n; ++i) {
        cin >> numbers[i];
    }

    int uniqueCount = 0;
    for (int i = 0; i < n; ++i) {
        bool isDuplicate = false;
        for (int j = 0; j < i; ++j) {
            if (numbers[i] == numbers[j]) {
                isDuplicate = true;
                break;
            }
        }
        if (!isDuplicate)
            uniqueCount++;
    }

    cout << "Number of unique elements: " << uniqueCount << endl;

    return 0;
}
