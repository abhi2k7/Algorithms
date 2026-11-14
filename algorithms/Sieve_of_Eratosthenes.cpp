#include <iostream>
#include <vector>
using namespace std;

int main()
{
    int n = 30; // Declaration and initialization of the limit n

    if (n <= 2) // If n is 2 or less, there are no prime numbers less than n
    {
        cout << "Number of Prime Numbers : 0";
        return 0;
    }

    vector<bool> isPrime(n, true); // Creates a Boolean vector of size n and initially marks all numbers as prime

    isPrime[0] = isPrime[1] = false; // 0 and 1 are not prime numbers

    // Remove all even numbers greater than 2
    for (int i = 4; i < n; i += 2)
    {
        isPrime[i] = false; // Every even number greater than 2 is composite
    }

    // Sieve process
    for (int i = 3; i * i < n; i += 2) // Check only odd numbers up to square root of n
    {
        if (isPrime[i]) // If i is still marked true, i is a prime number
        {
            // Mark odd multiples of i as composite
            for (int j = i * i; j < n; j += 2 * i)
            {
                isPrime[j] = false; // Mark the multiple of i as not prime
            }
        }
    }

    int count = 1; // Start with 1 because 2 is the only even prime number

    // Count remaining odd prime numbers
    for (int i = 3; i < n; i += 2)
    {
        if (isPrime[i])
        {
            count++; // Increment count if the number is prime
        }
    }

    cout << "Prime Numbers Less Than " << n << " : ";
    cout << endl;

    for (int i = 2; i < n; i++)
    {
        if (isPrime[i])
        {
            cout << i << " "; // Print all prime numbers
        }
    }

    cout << endl;
    cout << "Number of Prime Numbers : " << count << endl;

    return 0;
}