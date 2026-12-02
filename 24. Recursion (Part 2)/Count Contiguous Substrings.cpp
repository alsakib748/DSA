#include <iostream>
#include <string>
using namespace std;

void contiguousSubstrings(string str, int start, int end, int count)
{
    // if start increment to equal the length, then the recursion will be stop.
    if (start == str.length())
    {
        cout << "Count Contigious substrings start and end with same character : " << count << endl;
        return;
    }

    // For next character substrings
    if (end == str.length())
    {
        contiguousSubstrings(str, start + 1, start + 1, count);
        return;
    }

    // For make substr; substr(start, length);
    string subStr = str.substr(start, end - start + 1);
    //

    // cout << subStr << endl;

    // int subStrLen = subStr.length();

    // cout << "substr len: " << subStrLen << endl;

    // cout << str[start] << endl;
    // cout << subStr[0] << endl;

    // if ((str[start] == subStr[0] && subStrLen == 1) || (str[start] == subStr[0] && str[start] == subStr[subStrLen - 1]))
    if (subStr[0] == subStr[subStr.length() - 1])
    {
        count += 1;
    }

    // To help make a substring. It's increase length using increment of end to make substrings.
    contiguousSubstrings(str, start, end + 1, count);
}

int main()
{

    string str = "abcab";
    // string str = "aba";

    contiguousSubstrings(str, 0, 0, 0);

    return 0;
}