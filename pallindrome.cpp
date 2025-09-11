#include<bits/stdc++.h>
using namespace std;

bool isPall(string s) {
    int n = s.size();
    int i = 0;
    int j = n-1;
    while(i < j){
        if(s[i] != s[j]) return false;
        i++;
        j--;
    }

    return true;
}
int main(){
    string s = "aabaa";
    bool ans = isPall(s);
    cout<<ans;
    return 0;
}