/**
 * 50. Pow(x, n)
Solved
Medium
Topics
premium lock icon
Companies
Implement pow(x, n), which calculates x raised to the power n (i.e., xn).

Example 1:

Input: x = 2.00000, n = 10
Output: 1024.00000
Example 2:

Input: x = 2.10000, n = 3
Output: 9.26100
Example 3:

Input: x = 2.00000, n = -2
Output: 0.25000
Explanation: 2-2 = 1/22 = 1/4 = 0.25

Constraints:

-100.0 < x < 100.0
-231 <= n <= 231-1
n is an integer.
Either x is not zero or n > 0.
-104 <= xn <= 104
 */

#include <iostream>
using namespace std;

class Solution
{
public:
    // Binary Exponentiation
    double fastPower(double x, long long n)
    {

        // Base case
        if (n == 0)
        {
            return 1.0;
        }

        // Recursive call: divide exponent by 2
        double halfPow = fastPower(x, n / 2);

        // Square the result
        double halfPowSquare = halfPow * halfPow;

        // If exponent is odd
        if (n % 2 != 0)
        {
            return x * halfPowSquare;
        }

        // If exponent is even
        return halfPowSquare;
    }

    // Main function
    double myPow(double x, int n)
    {

        // Convert int to long long
        long long N = n;

        // Handle negative exponent
        if (N < 0)
        {
            // Here convert negative to positive value, then divide 1 / answer of fastPower = 1.0 / 2 ^ 2. It's worked liked 2 ^ -2 or 1 / 2 ^ 2
            return 1.0 / fastPower(x, -N);
        }

        // Handle positive exponent
        return fastPower(x, N);
    }
};

int main()
{

    Solution obj;

    double x;
    int n;

    cout << "Enter base (x): ";
    cin >> x;

    cout << "Enter exponent (n): ";
    cin >> n;

    double result = obj.myPow(x, n);

    cout << "Result: " << result << endl;

    return 0;
}
