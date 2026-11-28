#include <iostream>
#include <string>
using namespace std;

int tilingProblem(int n) // 2 x n
{

    if (n == 0 || n == 1) // LINE 1
    {
        return 1; // LINE 2
    }

    // // todo; vertical
    // Outer
    // int ans1 = tilingProblem(n - 1); // 2 x n-1 ; LINE 3

    // // todo;  horizontal
    // Inner
    // int ans2 = tilingProblem(n - 2); // 2 x n-2 ; LINE 4

    // return ans1 + ans2; // LINE 5

    /**
     * ============== Recursive Call =================
     *
     *  Phase A: Function calls (going down)
        1. Call 1: tilingProblem(3)

        LINE 3 calls tilingProblem(2). Call 1 pauses.
        2. Call 2: tilingProblem(2)

        LINE 3 calls tilingProblem(1). Call 2 pauses.
        3. Call 3: tilingProblem(1)

        LINE 1 is true. LINE 2 returns 1.

        Phase B: Returning (coming back up)
        1. Call 2 resumes

        LINE 3 completes: ans1 = 1.

        LINE 4 calls tilingProblem(0). Call 2 pauses again.
        2. Call 4: tilingProblem(0)

        LINE 1 is true. LINE 2 returns 1.
        3. Call 2 resumes

        LINE 4 completes: ans2 = 1.

        LINE 5 returns 1 + 1 = 2.
        4. Call 1 resumes

        LINE 3 completes: ans1 = 2.

        LINE 4 calls tilingProblem(1). Call 1 pauses again.
        5. Call 5: tilingProblem(1)

        LINE 1 is true. LINE 2 returns 1.
        6. Call 1 resumes

        LINE 4 completes: ans2 = 1.

        LINE 5 returns 2 + 1 = 3.

     *
     *
     **/

    return tilingProblem(n - 1) + tilingProblem(n - 2);
}

int main()
{
    // int n = 2;
    int n = 3;
    // int n = 4;
    // int n = 5;
    cout << tilingProblem(n) << endl;
    return 0;
}