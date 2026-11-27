#include <iostream>
using namespace std;

int sumDivideTen(int n) {

    int total_sum;
    int partial_sum = 0;

    for ( int i = 1; i <= n; i++ ) {
        partial_sum += i ;
    }

    total_sum = partial_sum / 10;

    return total_sum;
}

int sumDivideTen1(int n) {
    return (n * (n + 1)) / 20;
}

int main() {
    // Please write your code here.
    int num;

    cin >> num;

    int result = sumDivideTen1(num);

    cout << result;

    return 0;
}