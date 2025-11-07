#include <iostream>
#include <algorithm>
#include <vector>
using namespace std;

int main() {
    int n; 
    cout << "Enter the number of elements: "; 
    cin >> n;
    vector<int> numbers(n);
    cout << "Enter " << n << " integers: ";
    int max = 0;
    for (int i = 0; i < n; ++i) {
        int num; cin >> num;
        numbers[i] = num;
        if (num > max) {
            max = num;
        }
    }
    auto it = find(numbers.begin(), numbers.end(), max);
    cout << "Index: " << distance(numbers.begin(), it) << endl;

    return 0;
}