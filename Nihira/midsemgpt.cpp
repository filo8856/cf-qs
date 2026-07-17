#include <bits/stdc++.h>
using namespace std;

struct Step {
    string word;
    string op;   // operation used to reach this word
};

vector<pair<string,string>> getNeighbors(const string &word, const unordered_set<string> &wordSet) {
    vector<pair<string,string>> res;
    int n = word.size();

    // (a) Change one letter
    for (int i = 0; i < n; i++) {
        for (char c = 'a'; c <= 'z'; c++) {
            if (c != word[i]) {
                string newWord = word;
                newWord[i] = c;
                if (wordSet.count(newWord)) {
                    res.push_back({newWord, "Change"});
                }
            }
        }
    }

    // (b) Delete one letter
    for (int i = 0; i < n; i++) {
        string newWord = word.substr(0,i) + word.substr(i+1);
        if (wordSet.count(newWord)) {
            res.push_back({newWord, "Delete"});
        }
    }

    // (c) Reverse
    string rev = word;
    reverse(rev.begin(), rev.end());
    if (rev != word && wordSet.count(rev)) {
        res.push_back({rev, "Reverse"});
    }

    return res;
}

pair<vector<Step>, int> wordTransform(vector<string> &words, string start, string target) {
    unordered_set<string> wordSet(words.begin(), words.end());

    queue<vector<Step>> q;
    unordered_set<string> visited;

    q.push({{start, "START"}});
    visited.insert(start);

    while (!q.empty()) {
        auto path = q.front(); q.pop();
        string word = path.back().word;

        if (word == target) {
            return {path, (int)path.size()-1};
        }

        for (auto [nxt, op] : getNeighbors(word, wordSet)) {
            if (!visited.count(nxt)) {
                visited.insert(nxt);
                auto newPath = path;
                newPath.push_back({nxt, op});
                q.push(newPath);
            }
        }
    }
    return {{}, -1}; // no path
}

int main() {
    vector<string> words = {"EABC", "ZCDF", "KLM", "KG", "ABC", "XABC", "XBC", "XB", "XZ", "EABX", "EAX", "XAX", "XZX", "ZX"} ;
    string start = "EABC", target = "ZX";

    auto [path, steps] = wordTransform(words, start, target);

    if (steps == -1) {
        cout << "No transformation possible\n";
    } else {
        cout << "Transformation Path:\n";
        for (auto &step : path) {
            cout << step.word << " (" << step.op << ")\n";
        }
        cout << "Number of transformations: " << steps << "\n";
    }

    return 0;
}