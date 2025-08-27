// Given a string s and a character c that occurs in s, return an array of integers answer where 
// answer.length == s.length and answer[i] is the distance from index i to the closest occurrence of character c in s.
// The distance between two indices i and j is abs(i - j), where abs is the absolute value function.
// Example 1:

// Input: s = "loveleetcode", c = "e"
// Output: [3,2,1,0,1,0,0,1,2,2,1,0]

// Example 2:
// Input: s = "aaab", c = "b"
// Output: [3,2,1,0]

#include<bits/stdc++.h>
using namespace std;

vector<int> shortestToChar(string s, char c) {
    vector<int>index;
    for(int i = 0;i < s.size();i++){
        if(s[i] == c){
            index.push_back(i);
        }
    }

    vector<int>ans;
    for(int i = 0;i < s.size();i++){
        if(s[i] == c){
            ans.emplace_back(0);
        }else{
            int mini = INT_MAX;
            for(int j = 0;j < index.size();j++){
                mini = min(mini,abs(i-index[j]));
            }
            ans.emplace_back(mini);
        }
    }

    return ans;
}
int main(){
    string s = "loveleetcode";
    char c = 'e';
    vector<int>ans = shortestToChar(s,c);
    for(auto x:ans){
        cout<<x<<" ";
    }
    return 0;
}