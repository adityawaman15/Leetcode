class TrieNode{

        public: 

        char data;
        TrieNode* children[26];
        bool isTerminal = false;

        TrieNode(char ch){
            data = ch;
            for(int i = 0; i < 26; i++){
                children[i] = NULL;
            }
            isTerminal = false;
        }
    }
    ;


class Trie {
public:
    TrieNode* root;
    Trie() {

            root = new TrieNode ('\0');
        
        
    }
    
    void insert(string word) {
        insertUtil(root, word);
    }

    void insertUtil(TrieNode* root, string word){
        if(word.length() == 0){
            root->isTerminal = true;
            return;
        }

        int index = word[0] - 'a';
        TrieNode* child;

        if(root->children[index]){
            child = root->children[index];
        }
        else{
            child = new TrieNode(word[0]);
            root->children[index] = child;
        }
        insertUtil(child,word.substr(1));
    }

   void printSuggestions(TrieNode* curr, vector<string> &temp, string prefix){

    if(curr->isTerminal){
        temp.push_back(prefix);

        if(temp.size() == 3) return;
    }

    for(char ch = 'a'; ch <= 'z'; ch++){

        TrieNode* next = curr->children[ch - 'a'];

        if(next != NULL){
            prefix.push_back(ch);
            printSuggestions(next, temp, prefix);
            prefix.pop_back();

            if(temp.size() == 3) return;
        }
    }
}    

    vector<vector<string>> getSuggestions(string str){

        vector<vector<string>> output;
        TrieNode* prev = root;
        string prefix = "";

        for(int i = 0; i < str.length(); i++){
            char lastch = str[i];
            prefix.push_back(lastch);

            TrieNode* curr = prev->children[lastch - 'a'];

            if(curr == NULL){
                break;
            }

            vector<string> temp;
            printSuggestions(curr,temp,prefix);

            if(!temp.empty()){
            output.push_back(temp);
            }

            temp.clear();
            prev = curr;
        }

        for(int i = output.size(); i < str.size();i++){
            output.push_back({});
        }
        return output;

    }

};



class Solution {
public:
    vector<vector<string>> suggestedProducts(vector<string>& products, string searchWord) {
        Trie *Dict = new Trie();

        for(int i = 0; i < products.size();i++){
            Dict->insert(products[i]);
        }

        return Dict->getSuggestions(searchWord);

        
    }
};