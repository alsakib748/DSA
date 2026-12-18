#include <iostream>
#include <string>
#include <vector>
using namespace std;

void printSubsets(string str, string subset)
{
    if (str.size() == 0)
    {
        cout << subset << endl;
        return;
    }

    char ch = str[0];

    // yes choice
    printSubsets(str.substr(1, str.size() - 1), subset + ch);

    // no choice
    printSubsets(str.substr(1, str.size() - 1), subset);
}

int main()
{
    string str = "abc";
    string subset = "";

    printSubsets(str, subset);

    return 0;
}

/**
 *
 *

*********** Recursion Tree ***********

    printSubsets("abc", "")
│
├── YES: include 'a'
│   printSubsets("bc", "a")
│   │
│   ├── YES: include 'b'
│   │   printSubsets("c", "ab")
│   │   │
│   │   ├── YES: include 'c'
│   │   │   printSubsets("", "abc")
│   │   │   → PRINT abc
│   │   │
│   │   └── NO: exclude 'c'
│   │       printSubsets("", "ab")
│   │       → PRINT ab
│   │
│   └── NO: exclude 'b'
│       printSubsets("c", "a")
│       │
│       ├── YES: include 'c'
│       │   printSubsets("", "ac")
│       │   → PRINT ac
│       │
│       └── NO: exclude 'c'
│           printSubsets("", "a")
│           → PRINT a
│
└── NO: exclude 'a'
    printSubsets("bc", "")
    │
    ├── YES: include 'b'
    │   printSubsets("c", "b")
    │   │
    │   ├── YES: include 'c'
    │   │   printSubsets("", "bc")
    │   │   → PRINT bc
    │   │
    │   └── NO: exclude 'c'
    │       printSubsets("", "b")
    │       → PRINT b
    │
    └── NO: exclude 'b'
        printSubsets("c", "")
        │
        ├── YES: include 'c'
        │   printSubsets("", "c")
        │   → PRINT c
        │
        └── NO: exclude 'c'
            printSubsets("", "")
            → PRINT empty subset

 *
 */