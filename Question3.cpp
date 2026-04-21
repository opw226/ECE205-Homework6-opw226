//Homework 6
//Question 3

#include <iostream>
#include <vector>
using namespace std;

vector<int> sieveOfEratosthenes(int N) {
    vector<bool> isPrime(N, true);
    vector<int> primes;

    if (N > 0) isPrime[0] = false;
    if (N > 1) isPrime[1] = false;

    for (int i = 2; i * i < N; i++) {
        if (isPrime[i]) {
            for (int j = i * i; j < N; j += i) {
                isPrime[j] = false;
            }
        }
    }

    for (int i = 2; i < N; i++) {
        if (isPrime[i]) {
            primes.push_back(i);
        }
    }

    return primes;
}

void printPrimes(const vector<int>& primes) {
    cout << "Prime numbers:\n";
    for (int i = 0; i < primes.size(); i++) {
        cout << primes[i] << " ";
    }
    cout << endl;
}

int main() {
    int N;
    cout << "Enter N: ";
    cin >> N;

    if (N <= 2) {
        cout << "No prime numbers less than " << N << endl;
        return 0;
    }

    vector<int> primes = sieveOfEratosthenes(N);
    printPrimes(primes);

    return 0;
}