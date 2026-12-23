class Solution {
public:
    int numberOfSubstrings(string s) {
        vector<int>mp(3);
        int res=0;
        int count=0;
        int j=0;
        for(int i=0;i<s.size();i++){
            mp[s[i]-'a']++;
            if(mp[s[i]-'a']==1){
                count++;
            }
            if(count==3){
                res+=s.size()-i;
                while(true){
                    mp[s[j]-'a']--;
                    j++;
                    if(mp[s[j-1]-'a']==0){count--;break;}
                    res+=s.size()-i;
                    
                }
            }
            cout<<res<<endl;
        }
        return res;

    }
};
