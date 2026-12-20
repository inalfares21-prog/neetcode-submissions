class Solution {
public:
    int uniqueMorseRepresentations(vector<string>& words) {
        set<string>p;
        vector<string>st={".-","-...","-.-.","-..",".","..-.","--.","....","..",".---","-.-",".-..","--","-.","---",".--.","--.-",".-.","...","-","..-","...-",".--","-..-","-.--","--.."};
        for(string s:words){
            string tmp;
            for(char c:s){
                tmp+=st[c-'a'];
            }
            p.insert(tmp);
        }
        return p.size();

    }
};
