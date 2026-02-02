#include "functions.h"
#include <cmath>

using namespace std;

int max(int x, int y) 
{
   return (x > y) ? x :y;
}

unsigned factorial(unsigned n)
{
    unsigned result = 1;
    for (unsigned i = 2; i <= n; ++i)
        result *= i;
    return (result);
}

bool isEven(unsigned x)
{
    return (x % 2 == 0);
}

double average(int a, int b)
{
    return ((static_cast<double>(a) + static_cast<double>(b)) / 2.0);
}

bool isPrime(unsigned n)
{
    if (n <= 1) return false;
    if (n == 2) return true;
    if (n % 2 == 0) return false;

    for (int i = 3; i*i <= n; i += 2)
    {
        if (n % i == 0) return false;
    }
    return true;
}

unsigned gcd(unsigned a, unsigned b)
{
    int temp,r;

    while (b != 0)
    {
        temp = b;
        r = a % b;
        a = temp;
        b = r;
    }
    return a;
}

unsigned lcm(unsigned a, unsigned b)
{
    unsigned g = gcd(a, b);
    unsigned result = (a/g) * b;
    if (a == 0 || b == 0) return 0;
    return result;
}

unsigned sumOfDigits(unsigned n)
{
    unsigned sum = 0;
    while (n >0)
    {
        sum += (n % 10);
        n /= 10;
    }
    return sum;
}

int reverseNumber(int n)
{
    int sign = 1;
    int rev = 0;
    if (n < 0)
    {
        sign = -1;
        n = -n;
    }
    while (n > 0)
    {
        rev = rev * 10 + (n%10);
        n /= 10;
    }
    return sign * rev;
}

int countDigits(int n)
{
    int count = 0;
    if (n == 0) return 1;
    if (n < 0) n = -n;
    while (n > 0)
    {
        count++;
        n /= 10;
    }
    return count;
}

bool isArmstrong(unsigned n)
{
    unsigned numDigits = countDigits(n);
    unsigned sum = 0;
    unsigned temp = n;
    while (temp > 0)
    {
        unsigned d = temp % 10;
        unsigned power = 1;
        for (unsigned i = 0; i < numDigits; ++i)
            power *= d;
        sum += power;
        temp /= 10;    
    }
    return (sum == n);
}

unsigned fibonacci(unsigned n)
{
    unsigned a = 0, b = 1;
    unsigned c;
    if (n == 0) return 0;
    if (n == 1) return 1;
    for (unsigned i = 2; i <= n; ++i)
    {
        c = a + b;
        a = b;
        b = c;
    }
    return b;
}

unsigned numberOfDivisors(unsigned n)
{
    unsigned count = 1;
    unsigned root;
    unsigned other;
    if (n <= 1) return 0;
    root = static_cast<unsigned>(sqrt(n));
    for (unsigned d = 2; d <= root; ++d)
    {
        if (n % d == 0)
        {
            other = static_cast<unsigned>(n / d);
            count++;
            if (other != d && other != n)
                count++;
        }
    }
    return count;
}

bool isPerfect(unsigned n)
{
    unsigned root;
    unsigned sum = 1;
    if (n <= 1) return false;
    root = static_cast<unsigned>(sqrt(n));
    for (unsigned d = 2; d <= root; ++d)
    {
        if (n % d == 0)
        {
            unsigned other = static_cast<unsigned>(n / d);
            sum += d;
            if (other != d && other != n)
                sum += other;
        }
    }
    return (sum == n);
}

bool isPalindrome(unsigned n)
{
    return (n == reverseNumber(n));
}
// UNCOMMENT TEST CASES AS YOU IMPLEMENT FUNCTIONS