#include <iostream>
#include <vector>
using namespace std;

int main(){
    int n; 
    cout << "Enter the number of elements: "; 
    cin >> n;
    vector<int> numbers1(n);
    vector<int> numbers2(n);
    cout << "Enter " << n << " integers for the first array: ";
    for (int i = 0; i < n; ++i) {
        cin >> numbers1[i];
    }
    cout << "Enter " << n << " integers for the second array: ";
    for (int i = 0; i < n; ++i) {
        cin >> numbers2[i];
    }
    for (int i = 0; i < n; ++i){
        cout << numbers1[i] + numbers2[i] << " ";
    }

    return 0;
}