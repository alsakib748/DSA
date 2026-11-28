#include <iostream>
#include <string>
using namespace std;

int friendsPairing(int n)
{
    if (n == 1 || n == 2)
    {
        return n;
    }

    /**
     * Now, after A pairs with someone, how many friends remain?

        Two friends are already used in the pair:
        \[
            n-2
        \]
        The remaining n - 2 friends can be arranged in:
        \[
            friendsPairing(n-2)
        \]

     *
     *
     * But remember, A had n - 1 possible partners.

        Therefore, the total number of ways in this second possibility is:
        \[
            (n-1)\times friendsPairing(n-2)
        \]
     */

    return friendsPairing(n - 1) + (n - 1) * friendsPairing(n - 2);
}

/**
 *
 * Complete call stack visualization
    Think of the call stack as a pile of function calls.
        - A new recursive call is pushed onto the stack.
        - When a function returns, that call is removed.
        - The previous function resumes exactly where it was waiting.
    Going down — recursive calls
        1. Call 1: friendsPairing(4)

            Waiting for friendsPairing(3) to calculate ans1.
        2. Call 2: friendsPairing(3)

            Waiting for friendsPairing(2) to calculate ans1.
        3. Call 3: friendsPairing(2)

            Base case reached. Returns 2.

    Coming back — returning and resuming
        1. Call 2: friendsPairing(3) resumes

        ans1 = 2

        Calls friendsPairing(1).
        2. Call 4: friendsPairing(1)

        Base case reached. Returns 1.
        3. Call 2: friendsPairing(3) resumes

        ans2 = 1

        Returns 2 + 2 × 1 = 4.
        4. Call 1: friendsPairing(4) resumes

        ans1 = 4

        Calls friendsPairing(2).
        5. Call 5: friendsPairing(2)

        Base case reached. Returns 2.
        6. Call 1: friendsPairing(4) resumes

        ans2 = 2

        Returns 4 + 3 × 2 = 10.
        All recursive calls completed
 *
 *
 */

int main()
{
    cout << friendsPairing(4) << endl; // 4 ways
    return 0;
}