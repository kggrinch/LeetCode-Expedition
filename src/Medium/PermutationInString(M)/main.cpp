#include <iostream>
#include <vector>

// Problem - ou are given two strings s1 and s2. Return true if s2 contains a permutation of s1, or false otherwise. That means if a
// permutation of s1 exists as a substring of s2, then return true. Both strings only contain lowercase letters.

// Examples
// 1. Input: s1 = "abc", s2 = "lecabee" | Output: true
// 2. Input: s1 = "abc", s2 = "lecaabee" | Output: false

// Questions
// 1.

// Solutions
// 1. fixed sliding window w/ hashmap | O(n * m) | O(m) | n = size of the s2 | m = size of s1
// 2. fixed sliding window w/ vector | O(n * m ) | O(1) | n = size of the s2 | m = size of s1

// Optimal Solution

bool freq_empty(const std::vector<int>& freq)
{
    for (int i = 0; i < 26; i++)
    {
        if (freq[i] > 0)
        {
            return false;
        }
    }

    return true;
}

// Time Complexity: O(n * m) | n = size of s1 | m = size of s2
// Space Complexity: O(1)
bool checkInclusion(std::string s1, std::string s2)
{
    if (s1 == s2) return true;
    if (s1.size() > s2.size()) return false;


    // frequency counter
    std::vector<int> freq(26, 0);
    for (const auto& c : s1)
    {
        freq[c - 'a']++;
    }
    std::vector<int> reset_freq(freq);

    // sliding window
    bool l_set{};
    int l{};
    for (int r = s1.size(); r < s2.size(); r++)
    {
        bool freq_not_empty = false;
        // Check if l has window has been set
        if (!l_set)
        {
            int index = s2[l] - 'a';
            if (freq[index] != 0)
            {
                freq[index]--;
                l_set = true;
            }
            else
            {
                l = r;
                r = l + s1.size() - 1;
                freq = reset_freq;
                continue;
            }
        }

        // Check right
        int index = s2[r] - 'a';
        if (freq[index] != 0)
        {
            freq[index]--;
            continue;
        }

        if (freq_empty(freq)) return true;

        l++;
        r = l;
        l_set = false;
        freq = reset_freq;
    }

    return freq_empty(freq);
}

int main()
{
    std::string s1 = "ky";
    std::string s2 = "ainwkckifykxlribaypk";
    std::cout << checkInclusion(s1, s2) << std::endl;
    return 0;
}