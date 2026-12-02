#include <iostream>
#include <unordered_map>
#include <vector>

bool isAnagram(std::string s, std::string t)
{
    if(s.length() != t.length()) return false;

    std::unordered_map<char, int> s_count;
    std::unordered_map<char, int> t_count;

    for(int i = 0; i < s.length(); i++)
    {
        s_count[s[i]]++;
        t_count[t[i]]++;
    }
    return s_count == t_count;

}

// Most optimimal solution
bool isAnagram2(std::string s, std::string t)
{
    // Uses vector count frequency
    // How it works is it creates a vector of 26 spaces for the 26 lower cases letters.
    // each index represents a letter and each index will be incremented base on weather the letter exists.
    // For example: a string = "anagram" will have the following vector frequency:
    // charCnt =    {3, 0, 1, 0, 1, 0, 1, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0}
//index represents   a, b, c, d, e, f, g, h, i, j, k, l, m, n, o, p, q, r, s, t, u, v, w, x, y, z
    std::vector<int> charCnt(26, 0);

    // Loop through the first string and increment the number of letter occurences
    // 'a' - 'a' = 0, 'b' - 'a' = 1, ect
    for (char ch : s) charCnt[ch-'a']++;

    // Loop through the second string and decrement the indexes
    for (char ch : t)
    {
        charCnt[ch-'a']--;
        if (charCnt[ch-'a'] < 0) return false; // If an index goes below 0 then they are not an anagram
    }

    // After finishing if all indexes are not 0 then the strings are not an anagram
    for (int c: charCnt)
    {
        if (c != 0)
        {
            return false;
        }
    }
    return true;
}



// Problem - Given two strings s and t, return true if t is an anagram of s, and false otherwise. An anagram is a word or phrase formed by rearranging
//           the letters of a different word or phrase, using all the original letters exactly once.

// Example -
// 1. INPUT: s = "anagram", t = "nagaram" | OUTPUT: true
// 2. INPUT: s = "rat", t = "car" | OUTPUT: false

// Questions -
// 1. Is the string only limited to certain char? Like alphanumeric ect

// Solutions -
// 1. Check every combination | O(n^2) | O(n)
// 2. Sort then check each one | O(n log n) | O(1)
// 2. freq counter | T(n) = O(n) | O(n)
// 3. freq counter w/ vector | T(n) | O(1)

// Optimal Solution -
// 3. freq counter w/ vector | T(n) | O(1)


bool isAnagramOptimal(std::string s, std::string t)
{
    std::vector<int> freq_counter(26, 0);

    // save frequency
    for (auto const& c : s)
    {
        freq_counter[c - 'a']++;
    }

    for (auto const& c : t)
    {
        int index = c - 'a';
        if (freq_counter[index] <= 0) return false;
        freq_counter[index]--;
    }

    for (int i = 0; i < 26; i++)
    {
        if (freq_counter[i] > 0) return false;
    }

    return true;
}







int main()
{
    bool yes = isAnagramOptimal("anagram", "nagaram");
    if(yes)
    {
        std::cout << "True\n";
    }
    else
    {
        std::cout << "False\n";
    }
    return 0;
}
