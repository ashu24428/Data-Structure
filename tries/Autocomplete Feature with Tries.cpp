#include <bits/stdc++.h>
using namespace std;
using ll = long long int;

void storeSuggestions(TrieNode* root, vector<string> &output, string prefix) {
  if(root->isTerminal) {
    output.push_back(prefix);
  }
  for(auto i : root->children) {
    char ch = i.first;
    TrieNode* next = i.second;
    if(next != NULL) {
      prefix.push_back(ch);
      storeSuggestions(next, output, prefix);
      prefix.pop_back(); // backtrack
    }
  }
}

int main() {
    
    return 0;
}