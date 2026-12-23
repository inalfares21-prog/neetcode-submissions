class Solution {
public:
    int minFlips(string s){
        string pat="10";
        int count=0;
        for(int i=0;i<s.size();i++){
            if(s[i]!=pat[i%2])count++;
        }
        int res=count;
        for(int i=s.size();i<s.size()*2;i++){
            if(s[i-s.size()]!=pat[i%2])count++;
            if(s[i-s.size()]!=pat[(i-s.size())%2])count--;
            res=min(res,count);
        }
        count=0;
        for(int i=0;i<s.size();i++){
            if(s[i]!=pat[(i+1)%2])count++;
        }
        for(int i=s.size();i<s.size()*2;i++){
            if(s[i-s.size()]!=pat[(i+1)%2])count++;
            if(s[i-s.size()]!=pat[(i+1-s.size())%2])count--;
            res=min(res,count);
        }
        return res;
    

    }
};
