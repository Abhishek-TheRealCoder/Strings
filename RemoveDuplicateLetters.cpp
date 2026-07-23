// Given a string s, remove duplicate letters so that every letter appears once and only once. You must make sure your result is 
// the smallest in lexicographical order among all possible results.


// Example 1:

// Input: s = "bcabc"
// Output: "abc"

// Example 2:

// Input: s = "cbacdcbc"
// Output: "acdb"
 

// Constraints:

// 1 <= s.length <= 104
// s consists of lowercase English letters.


#include<bits/stdc++.h>
using namespace std;

string smallestSubsequence(string s) {
    int n = s.size();
    vector<bool>alpha(26,false);
    vector<int>lastidx(26,-1);
    for(int i = 0 ;i < n;i++)
    {
        lastidx[s[i] - 'a'] = i;
    }

    string ans;
    for(int i = 0;i < n;i++)
    {
        // agar ek element already present hai to kyu add karna exactly once is mentioned in question
        if(alpha[s[i] - 'a'] == true) continue;

        while(!ans.empty() && ans.back() > s[i] && lastidx[ans.back() - 'a'] > i)
        {
            alpha[ans.back() - 'a'] = false;
            ans.pop_back(); 
        }

        ans += s[i];
        alpha[s[i] - 'a'] = true;
    }
    return ans;
}

int main()
{
    string s = cbacdcbc;
    cout<<smallestSubsequence(s);
    return 0;
}