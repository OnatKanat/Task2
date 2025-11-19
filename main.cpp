#include <algorithm>
#include <cstdlib>
#include <iostream>
#include <vector>

using namespace std;

vector<long> findDivisors(long number);

int main() {
    long number;
    cout << "Enter an intger number:";
    cin >> number;
    vector<long> result = findDivisors(number);
    for (int i = 0; i < result.size(); i++) {
        cout << result[i] << " ";
    }
}

vector<long> findDivisors(long number) {
    vector<long> divisors;

    if (number == 0) {
        return divisors;  // zero has infinitely many divisors; return empty set
    }

    long long absNumber = std::llabs(static_cast<long long>(number));
    for (long long i = 1; i * i <= absNumber; ++i) {
        if (absNumber % i == 0) {
            divisors.push_back(static_cast<long>(i));
            long long complement = absNumber / i;
            if (complement != i) {
                divisors.push_back(static_cast<long>(complement));
            }
        }
    }

    sort(divisors.begin(), divisors.end());
    return divisors;
}
