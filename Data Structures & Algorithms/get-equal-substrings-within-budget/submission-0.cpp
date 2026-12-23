class Solution {
public:
    int equalSubstring(string s, string t, int maxCost) {
        int sum=0;
        int j=0;
        for(int i=0;i<s.size();i++){
            sum+=abs(s[i]-t[i]);
            if(sum>maxCost){
                sum-=abs(s[j]-t[j]);
                j++;
            }
        }
        return s.size()-j;
    }
};
