#include <bits/stdc++.h>
using namespace std;

static inline int val(char c){
    if('0'<=c && c<='9') return c-'0';
    if('A'<=c && c<='Z') return 10 + (c-'A');
    if('a'<=c && c<='z') return 10 + (c-'a');
    return 0;
}

static inline char dig(int v){
    if(v<10) return char('0'+v);
    return char('A'+(v-10));
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int m,n,B; 
    if(!(cin>>m>>n>>B)) return 0;
    string s1,s2; 
    s1.reserve(max(0,m-1)); s2.reserve(max(0,n-1));
    cin>>s1>>s2;

    // Normalize to uppercase for output conventions
    for(char &c: s1) if('a'<=c && c<='z') c = char(c-'a'+'A');
    for(char &c: s2) if('a'<=c && c<='z') c = char(c-'a'+'A');

    int len1 = (int)s1.size();
    int len2 = (int)s2.size();
    int L = max(len1, len2);
    string res(L, '0');

    int carry = 0;
    for(int i=0;i<L;i++){
        int d1 = 0, d2 = 0;
        if(len1-1-i >= 0) d1 = val(s1[len1-1-i]);
        if(len2-1-i >= 0) d2 = val(s2[len2-1-i]);
        int sum = d1 + d2 + carry;
        int out = sum % B;
        carry = sum / B;
        res[L-1-i] = dig(out);
    }

    // Fixed width L: discard any remaining carry by design
    cout<<res<<"\n";
    return 0;
}

