class Solution {
public:
    int romanToInt(string s) {
        int ans=0;
        for(int i=0; i < s.size(); i++){
            if(s[i] == 'I'){
                if(s[i+1] != 'I' && i != s.size()-1 ){
                    ans-=1;
                    continue;
                }
                ans+=1;
            }
            if(s[i] == 'V'){
                if(s[i+1] != 'I' && s[i+1] != 'V' && i != s.size()-1 ){
                    ans-=5;
                    continue;
                }
                ans+=5;
            }
            if(s[i] == 'X'){
                if(s[i+1] != 'I' && s[i+1] != 'V' && s[i+1] != 'X' && i != s.size()-1 ){
                    ans-=10;
                    continue;
                }
                ans+=10;
            }
            if(s[i] == 'L'){
                if(s[i+1] != 'I' && s[i+1] != 'V' && s[i+1] != 'X' && s[i+1] != 'L' && i != s.size()-1 ){
                    ans-=50;
                    continue;
                }
                ans+=50;
            }
            if(s[i] == 'C'){
                if(s[i+1] == 'D' || s[i+1] == 'M' && i != s.size()-1 ){
                    ans-=100;
                    continue;
                }
                ans+=100;
            }
            if(s[i] == 'D'){
                if(s[i+1] == 'M' && i != s.size()-1 ){
                    ans-=500;
                    continue;
                }
                ans+=500;
            }
            if(s[i] == 'M'){
                ans+=1000;
            }
        }
        return ans;
    }
};