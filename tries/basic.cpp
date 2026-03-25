#include <bits/stdc++.h>
using namespace std;
using ll = long long int;

class TrieNode{
    public:
    char data;
    unordered_map<char,TrieNode*> children;
    bool isterminal;

    TrieNode(char val){
        data =val;
        isterminal =false;
    }
};

void insertword(TrieNode* root,string word){
//base case 
//agar mai saare character tri mai insert kr chuka hu then abhi mai jis node pr hu vo ek terminal node h 

if(word.length()==0){
    root->isterminal = true;
    return;
}

char ch = word[0];
TrieNode *child;
if(root->children.find(ch)!= root->children.end()){

//present move to that child
child=root->children[ch];
}
else{
//absent
child =new TrieNode(ch);
root->children[ch]=child;
}

insertword(child,word.substr(1));
}


bool searchword(TrieNode* root,string word){
    if(word.length()==0){
        return root->isterminal;
    }
    
    char ch = word[0];
    if(root->children.find(ch) != root->children.end()){
        return searchword(root->children[ch],word.substr(1));
    }
    return false;
}

bool searchprefix(TrieNode* root,string prefix){
    if(prefix.length()==0){
        return true;
    }
    
    char ch = prefix[0];
    if(root->children.find(ch) != root->children.end()){
        return searchprefix(root->children[ch],prefix.substr(1));
    }
    return false;
}


class Trie {
public:
TrieNode*root;
    Trie() {
        root= new TrieNode('-');
    }
    
    void insert(string word) {
        insertword(root,word);
    }
    
    bool search(string word) {
        return searchword(root,word);
    }
    
    bool startsWith(string prefix) {
        return searchprefix(root,prefix);
    }
};

/**
 * Your Trie object will be instantiated and called as such:
 * Trie* obj = new Trie();
 * obj->insert(word);
 * bool param_2 = obj->search(word);
 * bool param_3 = obj->startsWith(prefix);
 */


int main() {
    Trie* trie = new Trie();
    
    // Test 1: Insert words
    trie->insert("apple");
    trie->insert("app");
    trie->insert("apricot");
    trie->insert("banana");
    
    // Test 2: Search for existing words
    cout << "Search 'apple': " << (trie->search("apple") ? "Found" : "Not Found") << endl;
    cout << "Search 'app': " << (trie->search("app") ? "Found" : "Not Found") << endl;
    cout << "Search 'apri': " << (trie->search("apri") ? "Found" : "Not Found") << endl;
    
    // Test 3: Prefix search
    cout << "\nPrefix search:" << endl;
    cout << "StartsWith 'ap': " << (trie->startsWith("ap") ? "Yes" : "No") << endl;
    cout << "StartsWith 'ban': " << (trie->startsWith("ban") ? "Yes" : "No") << endl;
    cout << "StartsWith 'cat': " << (trie->startsWith("cat") ? "Yes" : "No") << endl;
    cout << "StartsWith 'appl': " << (trie->startsWith("appl") ? "Yes" : "No") << endl;
    
    return 0;
}
//tries
    //it is a tree data structure used to store a dynamic set of strings where the keys are usually strings.
    // It is also known as a prefix tree because it can be used to search for a string by its prefix.
    // Each node in the trie represents a character of the string and has a boolean flag to indicate if it is the end of a word.
    // The root node represents an empty string and each edge represents a character.
    // Tries are commonly used for tasks such as autocomplete, spell checking, and IP routing.