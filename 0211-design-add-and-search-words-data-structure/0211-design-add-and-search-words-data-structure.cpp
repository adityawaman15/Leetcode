
class TrieNode{
    public:
        char data;
        TrieNode* children[26];
        bool isTerminal;

        TrieNode(char ch){
            this->data = ch;
            for(int i = 0; i < 26; i++){
                children[i] = NULL;
            }
            isTerminal = false;
        }


};

class WordDictionary {
public:
    TrieNode* root;

    WordDictionary() {
        root = new TrieNode('\0');
        
    }
    
    void addWord(string word) {
        addUtil(root,word);
    }

    void addUtil(TrieNode* root, string word, int pos = 0){
        if(word.length() == pos){
            root->isTerminal = true;
            return;
        }

        int index = word[pos] - 'a';

        TrieNode* child;

        if(root->children[index]){
            child = root->children[index];
        }
        else{
            child = new TrieNode(word[pos]);
            root->children[index] = child;
        }

        addUtil(child,word,pos + 1);
    }

    bool searchUtil(TrieNode* root, string word,int pos = 0){
        if(word.length() == pos){
            return root->isTerminal;
        }

        if(word[pos] == '.'){
            bool found = false;
            for(int i = 0; i < 26;i++){
                
                if(root->children[i]){
                    found = found || searchUtil(root->children[i],word,pos+1);
                }

                
            }
            return found;

        }
        else{

        int index = word[pos] - 'a';

        TrieNode* child;

        if(root->children[index]){
            return searchUtil(root->children[index],word,pos+1);
        }
        else{
            return false;
        }

        }

        
    }

    bool search(string word) {
        return searchUtil(root, word);
    }
};

/**
 * Your WordDictionary object will be instantiated and called as such:
 * WordDictionary* obj = new WordDictionary();
 * obj->addWord(word);
 * bool param_2 = obj->search(word);
 */