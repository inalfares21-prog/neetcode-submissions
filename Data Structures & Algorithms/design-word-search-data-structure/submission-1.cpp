class WordDictionary {
public:
class Tnode{
    public:
    char val;
    bool end;
    vector<Tnode*>next;
    Tnode(char c){
        val=c;
        end=false;
        next=vector<Tnode*>(26,nullptr);
    }
};
Tnode* root;
    WordDictionary() {
        root=new Tnode('0');  
    }
    void addWord(string word) {
        Tnode*p=root;
        for(char c:word){
            if(!p->next[c-'a']){
                Tnode*tmp=new Tnode(c);
                p->next[c-'a']=tmp;
            }
           p=p->next[c-'a'];
        }
        p->end=true;
    }
    bool helper(string &word,int i,Tnode*p){
        
        if(!p)return false;
        if(i==word.size())return p->end==true;
        if(word[i]=='.'){
            for(int x=0;x<26;x++){
                if(helper(word,i+1,p->next[x]))return true;
            }
            return false;
        }
        else{
            return helper(word,i+1,p->next[word[i]-'a']);      
        }
    }
    
    bool search(string word) {
        Tnode* p=root;
        return helper(word,0,p);
       
        
    }
};
