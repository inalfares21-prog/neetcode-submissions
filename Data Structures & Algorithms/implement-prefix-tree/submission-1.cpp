class PrefixTree {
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
    PrefixTree() {
        root=new Tnode('0');
    }
    void insert(string word) {
        Tnode* p=root;
        for(int i=0;i<word.size();i++){
            Tnode*tmp=p;
            p=p->next[word[i]-'a'];
            if(!p){
                Tnode*t=new Tnode(word[i]);
                tmp->next[word[i]-'a']=t;
                p=t;
            }
        }
        p->end=true; 
    }
    bool search(string word) {
        Tnode* p=root; 
        for(int i=0;i<word.size();i++){
            p=p->next[word[i]-'a'];
            if(!p)return false;
        }
        return p->end;
        
    }
    bool startsWith(string word) {
        Tnode* p=root; 
        for(int i=0;i<word.size();i++){
            p=p->next[word[i]-'a'];
            if(!p)return false;
        }
        return true;
    }
};
