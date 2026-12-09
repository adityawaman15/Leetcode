
class Solution {
public:

    int count = 0;

    class TrieNode {
    public:
        TrieNode* children[10];

        TrieNode() {
            for(int i = 0; i < 10; i++) {
                children[i] = NULL;
            }
        }
    };

    class Trie {
    public:
        TrieNode* root;

        Trie() {
            root = new TrieNode();
        }

        void insert(string word) {
            insertUtil(root, word);
        }

        void insertUtil(TrieNode* root, string word) {

            if(word.length() == 0) {
                return;
            }

            int index = word[0] - '0';

            TrieNode* child;

            if(root->children[index]) {
                child = root->children[index];
            }
            else {
                child = new TrieNode();
                root->children[index] = child;
            }

            insertUtil(child, word.substr(1));
        }

        int search(string word) {
            return searchUtil(root, word, 0);
        }

        int searchUtil(TrieNode* root, string word, int cnt) {

            if(word.length() == 0) {
                return cnt;
            }

            int index = word[0] - '0';

            if(root->children[index]) {
                return searchUtil(
                    root->children[index],
                    word.substr(1),
                    cnt + 1
                );
            }

            return cnt;
        }
    };

    int longestCommonPrefix(vector<int>& arr1, vector<int>& arr2) {

        Trie main_trie;

        for(int i = 0; i < arr1.size(); i++) {
            string word = to_string(arr1[i]);
            main_trie.insert(word);
        }

        int max_count = 0;

        for(int i = 0; i < arr2.size(); i++) {
            string word = to_string(arr2[i]);

            int count = main_trie.search(word);

            max_count = max(count, max_count);
        }

        return max_count;
    }
};
