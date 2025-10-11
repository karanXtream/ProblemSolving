#include <iostream>
#include <vector>
#include <climits>
using namespace std;

void findClosestPrimes(int n) {
    vector<bool> isPrime(n + 1, true);
    isPrime[0] = isPrime[1] = false;

    // Sieve of Eratosthenes
    for (int i = 2; i * i <= n; i++) {
        if (isPrime[i]) {
            for (int j = i * i; j <= n; j += i)
                isPrime[j] = false;
        }
    }

    // Collect all prime numbers
    vector<int> primes;
    for (int i = 10; i <= n; i++) {
        if (isPrime[i])
            primes.push_back(i);
    }
    
    // Find minimum difference between consecutive primes
    int minDiff = INT_MAX;
    int p1 = -1, p2 = -1;

    for (int i = 1; i < primes.size(); i++) {
        int diff = primes[i] - primes[i - 1];
        if (diff < minDiff) {
            minDiff = diff;
            p1 = primes[i - 1];
            p2 = primes[i];
        }
    }
  

    cout << "Closest prime pair is: (" << p1 << ", " << p2 << ") with difference = " << minDiff << endl;
} 

int main() {
    int n = 19;
    findClosestPrimes(n);
    return 0;
}
