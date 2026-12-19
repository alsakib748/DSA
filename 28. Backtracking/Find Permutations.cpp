#include <iostream>
#include <string>
#include <vector>
using namespace std;

void permutations(string str, string ans)
{
    int n = str.size();

    if (n == 0)
    {
        cout << ans << endl;
        return;
    }

    for (int i = 0; i < str.size(); i++)
    {
        char ch = str[i];
        string nextStr = str.substr(0, i) + str.substr(i + 1, n - i - 1);
        permutations(nextStr, ans + ch); // ith char choice to add n permutations
    }
}

int main()
{
    string str = "abc";
    string ans = "";
    permutations(str, ans);
    return 0;
}

/**
 *
 *

    permutations("abc", "")
│
├── Choose a
│   └── permutations("bc", "a")
│       │
│       ├── Choose b
│       │   └── permutations("c", "ab")
│       │       └── Choose c
│       │           └── ("", "abc") → PRINT abc
│       │
│       └── Choose c
│           └── permutations("b", "ac")
│               └── Choose b
│                   └── ("", "acb") → PRINT acb
│
├── Choose b
│   └── permutations("ac", "b")
│       │
│       ├── Choose a
│       │   └── permutations("c", "ba")
│       │       └── Choose c
│       │           └── ("", "bac") → PRINT bac
│       │
│       └── Choose c
│           └── permutations("a", "bc")
│               └── Choose a
│                   └── ("", "bca") → PRINT bca
│
└── Choose c
    └── permutations("ab", "c")
        │
        ├── Choose a
        │   └── permutations("b", "ca")
        │       └── Choose b
        │           └── ("", "cab") → PRINT cab
        │
        └── Choose b
            └── permutations("a", "cb")
                └── Choose a
                    └── ("", "cba") → PRINT cba

 *
 */

/***
 *
 *

    Complete call stack: How functions wait and return
Let's look at the actual call stack while the first permutation is being generated.

We start with:
main()
  └── permutations("abc", "")


When the first character a is selected:
main()
  └── permutations("abc", "")       // Waiting
        └── permutations("bc", "a") // Waiting


Then b is selected:
main()
  └── permutations("abc", "")       // Waiting
        └── permutations("bc", "a") // Waiting
              └── permutations("c", "ab") // Waiting


Then c is selected:
main()
  └── permutations("abc", "")       // Waiting
        └── permutations("bc", "a") // Waiting
              └── permutations("c", "ab") // Waiting
                    └── permutations("", "abc") // ACTIVE


Base case reached
It prints abc and returns.

Now the stack becomes:
main()
  └── permutations("abc", "")       // Waiting
        └── permutations("bc", "a") // Waiting
              └── permutations("c", "ab") // Resumes


The call permutations("c", "ab") has finished its loop. It returns.
main()
  └── permutations("abc", "")       // Waiting
        └── permutations("bc", "a") // Resumes


Now something important happens:

The for loop inside permutations("bc", "a") resumes with its next iteration.

It selects c and calls:
permutations("b", "ac");


Then:
main()
  └── permutations("abc", "")       // Waiting
        └── permutations("bc", "a") // Waiting
              └── permutations("b", "ac") // Waiting
                    └── permutations("", "acb") // ACTIVE


It prints acb, returns, and the remaining parent calls finish.

The same process repeats for the original loop's second and third iterations.

 *
 */

/**
 *
 *
Complete execution table
Here is a compact record of all recursive calls in chronological order.
Call	str	ans	What happens
1	"""abc"""	""""""	Initial call
2	"""bc"""	"""a"""	Choose a
3	"""c"""	"""ab"""	Choose b
4	""""""	"""abc"""	Print abc
5	"""b"""	"""ac"""	Choose c
6	""""""	"""acb"""	Print acb
7	"""ac"""	"""b"""	Choose b
8	"""c"""	"""ba"""	Choose a
9	""""""	"""bac"""	Print bac
10	"""a"""	"""bc"""	Choose c
11	""""""	"""bca"""	Print bca
12	"""ab"""	"""c"""	Choose c
13	"""b"""	"""ca"""	Choose a
14	""""""	"""cab"""	Print cab
15	"""a"""	"""cb"""	Choose b
16	""""""	"""cba"""	Print cba
There are 16 total function calls:
- 1 initial call.
- 3 calls at the second level.
- 6 calls at the third level.
- 6 base-case calls.

 */

/**
 *
 * This loop is responsible for selecting every possible character at the current level.

For example, at the initial level:
str = "abc"


It creates these three branches:
Choose a → remaining "bc"
Choose b → remaining "ac"
Choose c → remaining "ab"


Each branch then independently generates its own permutations.

This is the key difference from your subset problem:
Subsets	Permutations
Two choices per character	Choose any remaining character
Include / Exclude	Select one character
Selected characters maintain original order	Selected characters can appear in any order
"8 results for ""abc"""	"6 results for ""abc"""
 */