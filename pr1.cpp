#include <iostream>
using namespace std;

void setToHundred(int **p) {
    **p = 100;
}
int main() {
    int x;
    int* ptr = &x;

    int temp;
    std::cin >> temp;
    setToHundred(&ptr);
    cout<<x;
    return 0;
}