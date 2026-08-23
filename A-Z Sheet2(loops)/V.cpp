#include <iostream>
using namespace std;

int main() {
    int N;
    cin >> N; 
    for (int i = 0; i < N; ++i) {
        int first_number = 4 * i + 1; 
        int second_number = first_number + 1; 
        int third_number = first_number + 2; 
        cout << first_number << " " << second_number << " " << third_number << " PUM" << endl;
    }

    return 0;
}
