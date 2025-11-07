#include <iostream>
#include <vector>
using namespace std;

int main() {
    vector<int> numbers;
    int countEven = 0;
    int countOdd = 0;
    cout << "Enter integers (enter negative to stop): ";
    while (true) {
        int n; cin >> n;
        if (n < 0) break;
        numbers.push_back(n);
    }
    for (int i = 0; i < numbers.size(); ++i) {
        if (numbers[i] % 2 == 0) {
            countEven++;
        } else {
            countOdd++;
        }
    }

    cout << "Even numbers: " << countEven << endl;
    cout << "Odd numbers: " << countOdd << endl;

    return 0;
}