// Problem 128 - livandan的井字棋
#include <bits/stdc++.h>
using namespace std;

static bool line_win(const array<char,9>& b, char c){
    const int wins[8][3]={{0,1,2},{3,4,5},{6,7,8},{0,3,6},{1,4,7},{2,5,8},{0,4,8},{2,4,6}};
    for(auto &w:wins) if(b[w[0]]==c&&b[w[1]]==c&&b[w[2]]==c) return true; return false;
}

int main(){
    ios::sync_with_stdio(false);cin.tie(nullptr);
    string r1,r2,r3; if(!(cin>>r1>>r2>>r3)) return 0; 
    if(r1.size()!=3||r2.size()!=3||r3.size()!=3){ cout<<"invalid\n"; return 0; }
    array<char,9> b; string s=r1+r2+r3; for(int i=0;i<9;i++) b[i]=s[i];
    int cx=count(s.begin(),s.end(),'x'); int co=count(s.begin(),s.end(),'o'); int cdash=count(s.begin(),s.end(),'-');

    // Basic count validity: x starts and alternates, so cx==co or cx==co+1
    if(!(cx==co || cx==co+1)){ cout<<"invalid\n"; return 0; }

    bool xw=line_win(b,'x'); bool ow=line_win(b,'o');

    // Both cannot win simultaneously in a valid game
    if(xw && ow){ cout<<"invalid\n"; return 0; }

    // If x wins, x must have one more move than o
    if(xw){ if(cx!=co+1){ cout<<"invalid\n"; } else { cout<<"win\n"; } return 0; }

    // If o wins, counts must be equal
    if(ow){ if(cx!=co){ cout<<"invalid\n"; } else { cout<<"lose\n"; } return 0; }

    // No winner: if board full -> tie, else ongoing
    if(cdash==0) cout<<"tie\n"; else cout<<"ongoing\n";
    return 0;
}
