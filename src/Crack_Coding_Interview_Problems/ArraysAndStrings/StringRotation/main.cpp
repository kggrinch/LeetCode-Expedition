#include <iostream>
#include <algorithm>

// Problem -    Assume you have a method isSubstring which checks if one word isa substring
//              of another. Given two strings, sl and s2, write code to check if s2 is a rotation of sl using only one
//              call to isSubstring (e.g., "waterbottle" is a rotation of"erbottlewat").

// Important Notes
// 1. rotation
// 2. substring (maybe important)
// 3.

// Questions
// 1. does it have to be a substring and a rotation?

// Example:
// 1. waterbottle | erbottlewat | true
// 2. eater | reeat | true
// 3. pickle | rkvipe | false

// Solutions
// 1. algorithm to rotate an array by some amount (reverse entire array, reverse first 0 -> k - 1 elements, reverse k -> n) | O(n) | S(1)
// 2. algorithm to rotate an array but find distance first

// Optimal Solution
// 1. split s1 = xy where x some part of the string and y is some part of the string, and yx = s2. Then yx will always be a substring of xyxy.
//    Therefore, run substring checker on s2 to be a substring of s1s1.

// TC: O(n^2)
// SC: O(n)
bool isSubstring(std::string s1, std::string s2)
{
    if (s1.size() != s2.size()) return false;
    if (s1 == s2) return true;

    // O(n)
    for (int i = 1; i < s1.size(); i++)
    {
        std::string s1_reversed = s1;

        // O (n)
        std::reverse(s1_reversed.begin(), s1_reversed.end());
        std::reverse(s1_reversed.begin(), s1_reversed.begin() + i);
        std::reverse(s1_reversed.begin() + i, s1_reversed.end());

        if (s1_reversed == s2) return true;
    }
    return false;
}

// TC: O(n)
// SC: O(1)
bool Substring(std::string s1, std::string s2)
{
    return s1.find(s2);
}

// TC: O(n)
// SC: S(n)
bool isSubstring_optimal(std::string s1, std::string s2)
{
    if (s1.size() != s2.size()) return false;
    if (s1 == s2) return true;

    std::string s1s1 = s1 + s1;
    return Substring(s1s1, s2);
}

int main()
{
    std::string s1 = "waterbottle";
    std::string s2 = "erbottlewat";
    std::cout << isSubstring_optimal(s1, s2);
    return 0;
}