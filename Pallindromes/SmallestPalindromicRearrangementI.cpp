// You are given a palindromic string s.

// Return the lexicographically smallest palindromic permutation of s.

 

// Example 1:

// Input: s = "z"

// Output: "z"

// Explanation:

// A string of only one character is already the lexicographically smallest palindrome.

// Example 2:

// Input: s = "babab"

// Output: "abbba"

// Explanation:

// Rearranging "babab" → "abbba" gives the smallest lexicographic palindrome.

// Example 3:

// Input: s = "daccad"

// Output: "acddca"

// Explanation:

// Rearranging "daccad" → "acddca" gives the smallest lexicographic palindrome.

 

// Constraints:

// 1 <= s.length <= 105
// s consists of lowercase English letters.
// s is guaranteed to be palindromic.

#include<bits/stdc++.h>
using namespace std;

string smallestPalindrome(string s) 
{
    int n = s.size();
    vector<int>alpha(26,0);
    for(char c : s)
    {
        alpha[c - 'a']++;
    }        

    string ans = s;
    int l = 0;
    int r = n - 1;
    for(int i = 0;i < 26;i++)
    {
        while(alpha[i] >= 2)
        {
            ans[l] = (char)(i + 'a');
            ans[r] = (char)(i + 'a');
            alpha[i] -= 2;
            l++;
            r--;
        }
    }

    for(int i = 0;i < 26;i++)
    {
        if(alpha[i] == 1)
        {
            ans[l] = (char)(i + 'a');
            l++;
        }
    }
    return ans;
}

int main()
{
    string s = "daccad";
    cout << smallestPalindrome(s);
    return 0;
}