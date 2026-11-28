#include <iostream>
#include <string>
using namespace std;

// O(n)	Processes each character once
void removeDuplicate(string str, string ans, int i, int map[26])
{
    if (i == str.size())
    {
        cout << "Ans : " << ans << endl;
        return;
    }

    char ch = str[i];
    int mapIdx = (int)(ch - 'a'); // 'a' -> 0, 'b' -> 1

    if (map[mapIdx] == true) // duplicate
    {
        removeDuplicate(str, ans, i + 1, map);
    }
    else // not duplicate
    {
        map[mapIdx] = true;
        removeDuplicate(str, ans + str[i], i + 1, map);
    }
}

// O(n²)	Repeatedly creates shorter strings using substr()
void removeDuplicate2(string str, string ans, int map[26])
{
    if (str.size() == 0)
    {
        cout << "Ans : " << ans << endl;
        return;
    }

    // string size
    int n = str.size();
    // take last character
    char ch = str[n - 1];
    // last character index or serial number;
    int mapIdx = (int)(ch - 'a'); // 'a' -> 0, 'b' -> 1

    str = str.substr(0, n - 1);
    // Sub str work like this.
    //  str = appnnacollege; n = 13
    //  str = appnnacolleg ; n = 12
    //  str = appnnacolle; n = 11
    //  str = appnnacoll; n = 10
    //  str = appnnacol; n = 9
    //  str = appnnaco; n = 8
    //  str = appnnac; n = 7

    if (map[mapIdx] == true) // duplicate
    {
        removeDuplicate2(str, ans, map);
    }
    else // not duplicate
    {
        map[mapIdx] = true;
        removeDuplicate2(str, ch + ans, map);
    }
}

int main()
{
    string str = "appnnacollege";
    string ans = "";
    int map[26] = {false};

    // removeDuplicate(str, ans, 0, map);

    removeDuplicate2(str, ans, map);
    return 0;
}