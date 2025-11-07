#include <iostream>
#include <vector>
using namespace std;

int main(){
    int n; cout << "Enter the number of elements: "; cin >> n;
    vector<int> numbers(n);
    cout << "Enter " << n << " integers: ";
    bool sorted = true;
    for (int i = 0; i < n; ++i) {
        int num; cin >> num;
        numbers[i] = num;
        if (i > 0 && numbers[i] < numbers[i - 1]) {
            sorted = false;
        }
    }
    if (sorted) {
        cout << "The list is sorted." << endl;
    } else {
        cout << "The list is not sorted." << endl;
    }
    return 0;
}