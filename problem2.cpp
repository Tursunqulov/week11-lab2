#include <iostream>
#include <vector>
using namespace std;

int main(){
    int n; cout << "Enter the number of elements: "; cin >> n;
    vector<int> numbers(n);
    cout << "Enter " << n << " integers: ";
    for (int i = 0; i < n; ++i) {
        cin >> numbers[i];
    }
    for (int i = 0; i < n; i++){
        if (numbers[i] % 2 == 0){
            cout << numbers[i]/2;cout << " ";
        }else{
            cout << numbers[i]*2;cout << " ";
        }
    }
    return 0;
}