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

    vector<int> result;
    result.push_back(numbers[0]);

    for (int i = 1; i < n; ++i) {
        if (numbers[i] != numbers[i - 1]) {
            result.push_back(numbers[i]);
        }
    }

    cout << "Output: ";
    for (int num : result)
        cout << num << " ";
    cout << endl;

    return 0;
}
