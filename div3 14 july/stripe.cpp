#include <bits/stdc++.h>
using namespace std;
 
/*
===============================================================
                STRIPE OA PARSING TEMPLATE
===============================================================
 
Main things to know:
 
1. getline()
2. stringstream
3. split by delimiter
4. trim()
5. stoi / stoll / stod
6. map / unordered_map
7. set
8. stack
9. character-by-character parsing
10. CSV parsing
11. command-dependent parsing
12. validation
13. structs + vector<Event>
14. sorting
15. two-pass processing
16. DFS / Cartesian product
===============================================================
*/
 
 
// =============================================================
// 1. TRIM WHITESPACE
// =============================================================
 
string trim(const string& s) {
 
    int l = 0;
    int r = (int)s.size() - 1;
 
    // Skip spaces from left
    while (l <= r && isspace(s[l])) {
        l++;
    }
 
    // Skip spaces from right
    while (r >= l && isspace(s[r])) {
        r--;
    }
 
    // If everything was whitespace
    if (l > r)
        return "";
 
    return s.substr(l, r - l + 1);
}
 
 
// =============================================================
// 2. SPLIT BY WHITESPACE
//
// "CHARGE m1 5000 5411"
//      |
//      v
// ["CHARGE", "m1", "5000", "5411"]
// =============================================================
 
vector<string> splitWhitespace(const string& line) {
 
    vector<string> tokens;
 
    stringstream ss(line);
 
    string token;
 
    while (ss >> token) {
        tokens.push_back(token);
    }
 
    return tokens;
}
 
 
// =============================================================
// 3. SPLIT BY A SPECIFIC DELIMITER
//
// "a,b,c"
//      |
//      v
// ["a", "b", "c"]
//
// IMPORTANT:
// This is NOT a real CSV parser.
// It fails if commas can occur inside quotes.
// =============================================================
 
vector<string> split(const string& s, char delimiter) {
 
    vector<string> result;
 
    string token;
 
    stringstream ss(s);
 
    while (getline(ss, token, delimiter)) {
 
        result.push_back(token);
    }
 
    return result;
}
 
 
// =============================================================
// 4. STRING -> NUMBER
// =============================================================
 
bool parseLongLong(const string& s, long long& value) {
 
    string x = trim(s);
 
    if (x.empty())
        return false;
 
    try {
 
        size_t pos;
 
        value = stoll(x, &pos);
 
        // Make sure the WHOLE string was a number
        if (pos != x.size())
            return false;
 
        return true;
    }
    catch (...) {
 
        // Invalid number / overflow
        return false;
    }
}
 
 
// Simple versions if input is guaranteed valid:
//
// int x = stoi(s);
// long long x = stoll(s);
// double x = stod(s);
 
 
// =============================================================
// 5. BASIC COMMAND PARSING
//
// CHARGE m1 5000 5411
// DISPUTE m1 1000
// =============================================================
 
void parseCommand(string line) {
 
    stringstream ss(line);
 
    string command;
 
    // Read first token
    ss >> command;
 
 
    if (command == "CHARGE") {
 
        string merchant;
        long long amount;
        string mcc;
 
        ss >> merchant >> amount >> mcc;
 
        // Process CHARGE
    }
 
 
    else if (command == "DISPUTE") {
 
        string merchant;
        long long amount;
 
        ss >> merchant >> amount;
 
        // Process DISPUTE
    }
 
 
    else {
 
        // Unknown command
    }
}
 
 
// =============================================================
// 6. COMMAND PARSING USING VECTOR OF TOKENS
//
// Usually easier when validation is needed.
// =============================================================
 
void parseCommand2(string line) {
 
    vector<string> p = splitWhitespace(line);
 
    if (p.empty())
        return;
 
 
    string command = p[0];
 
 
    if (command == "CHARGE") {
 
        // CHARGE merchant amount mcc
        if (p.size() != 4)
            return;
 
        string merchant = p[1];
 
        long long amount;
 
        if (!parseLongLong(p[2], amount))
            return;
 
        string mcc = p[3];
 
        // Process
    }
 
 
    else if (command == "DISPUTE") {
 
        // DISPUTE merchant amount
        if (p.size() != 3)
            return;
 
        string merchant = p[1];
 
        long long amount;
 
        if (!parseLongLong(p[2], amount))
            return;
 
        // Process
    }
}
 
 
// =============================================================
// 7. CSV PARSER
//
// Handles:
//
// a,b,c
// "Doe, John",100,"USD"
// a,,100,
// whitespace
// =============================================================
 
vector<string> parseCSV(const string& line) {
 
    vector<string> fields;
 
    string current;
 
    bool inQuotes = false;
 
 
    for (int i = 0; i < (int)line.size(); i++) {
 
        char c = line[i];
 
 
        // -----------------------------------------------------
        // QUOTE
        // -----------------------------------------------------
 
        if (c == '"') {
 
            // Escaped quote:
            //
            // "John ""Johnny"" Doe"
            //
            // "" means literal "
            //
            if (inQuotes &&
                i + 1 < (int)line.size() &&
                line[i + 1] == '"') {
 
                current += '"';
 
                i++; // Skip second quote
            }
 
            else {
 
                // Enter / leave quoted section
                inQuotes = !inQuotes;
            }
        }
 
 
        // -----------------------------------------------------
        // COMMA OUTSIDE QUOTES
        //
        // This comma separates fields.
        // -----------------------------------------------------
 
        else if (c == ',' && !inQuotes) {
 
            fields.push_back(trim(current));
 
            current.clear();
        }
 
 
        // -----------------------------------------------------
        // NORMAL CHARACTER
        // -----------------------------------------------------
 
        else {
 
            current += c;
        }
    }
 
 
    // Unclosed quote = malformed CSV
    if (inQuotes)
        return {};
 
 
    // Don't forget last field
    fields.push_back(trim(current));
 
    return fields;
}
 
 
// =============================================================
// 8. CHARACTER-BY-CHARACTER PARSER
//
// USE THIS WHEN split()/stringstream IS NOT ENOUGH.
//
// The important thing is STATE.
//
// Examples of state:
//
// bool inQuotes
// int depth
// stack<char>
// =============================================================
 
vector<string> customParser(const string& s) {
 
    vector<string> result;
 
    string current;
 
    bool inQuotes = false;
 
 
    for (int i = 0; i < (int)s.size(); i++) {
 
        char c = s[i];
 
 
        if (c == '"') {
 
            inQuotes = !inQuotes;
        }
 
 
        else if (c == ',' && !inQuotes) {
 
            result.push_back(trim(current));
 
            current.clear();
        }
 
 
        else {
 
            current += c;
        }
    }
 
 
    result.push_back(trim(current));
 
    return result;
}
 
 
// =============================================================
// 9. VALIDATE BRACKETS
//
// Handles:
// ()
// []
// {}
// [({})]
// =============================================================
 
bool validBrackets(const string& s) {
 
    stack<char> st;
 
 
    for (char c : s) {
 
        // Opening bracket
        if (c == '(' ||
            c == '[' ||
            c == '{') {
 
            st.push(c);
        }
 
 
        // Closing bracket
        else if (c == ')' ||
                 c == ']' ||
                 c == '}') {
 
            // Nothing to match
            if (st.empty())
                return false;
 
 
            char open = st.top();
 
            st.pop();
 
 
            // Check matching pair
            if (c == ')' && open != '(')
                return false;
 
            if (c == ']' && open != '[')
                return false;
 
            if (c == '}' && open != '{')
                return false;
        }
    }
 
 
    // Everything must have been closed
    return st.empty();
}
 
 
// =============================================================
// 10. SIMPLE NESTING / DEPTH
//
// If only [] matters and you don't care about types:
//
// [[1,[2,3]]]
// =============================================================
 
bool validDepth(const string& s) {
 
    int depth = 0;
 
 
    for (char c : s) {
 
        if (c == '[') {
 
            depth++;
        }
 
 
        else if (c == ']') {
 
            depth--;
 
            // Closed before opened
            if (depth < 0)
                return false;
        }
    }
 
 
    return depth == 0;
}
 
 
// =============================================================
// 11. TIMESTAMP + COMMAND
//
// 100 CHARGE m1 5000 5411
// 200 DISPUTE m1 1000
// =============================================================
 
struct Event {
 
    long long timestamp;
 
    string command;
 
    string merchant;
 
    long long amount = 0;
 
    string mcc;
};
 
 
Event parseEvent(const string& line) {
 
    stringstream ss(line);
 
    Event e;
 
 
    // Common fields
    ss >> e.timestamp;
    ss >> e.command;
    ss >> e.merchant;
 
 
    if (e.command == "CHARGE") {
 
        ss >> e.amount;
        ss >> e.mcc;
    }
 
 
    else if (e.command == "DISPUTE") {
 
        ss >> e.amount;
    }
 
 
    return e;
}
 
 
// =============================================================
// 12. TWO-PASS PROCESSING
//
// Use when you need something from the entire input first.
//
// Example:
// "last 3600 seconds relative to MAX timestamp"
//
// PASS 1 -> read everything + find max timestamp
// PASS 2 -> actually process
// =============================================================
 
void twoPassExample(int n) {
 
    vector<Event> events;
 
    long long maxTimestamp = 0;
 
 
    // ---------------------------------------------------------
    // PASS 1
    // ---------------------------------------------------------
 
    for (int i = 0; i < n; i++) {
 
        string line;
 
        getline(cin, line);
 
        Event e = parseEvent(line);
 
        events.push_back(e);
 
        maxTimestamp = max(
            maxTimestamp,
            e.timestamp
        );
    }
 
 
    // ---------------------------------------------------------
    // PASS 2
    // ---------------------------------------------------------
 
    long long windowStart = maxTimestamp - 3600;
 
 
    for (const Event& e : events) {
 
        if (e.timestamp >= windowStart) {
 
            // Event is inside window
        }
    }
}
 
 
// =============================================================
// 13. MAP / UNORDERED_MAP
// =============================================================
 
// Automatically sorted by key
map<string, long long> totals;
 
// Fast lookup, NOT sorted
unordered_map<string, long long> totalsFast;
 
 
// Example
void mapExample(string merchant, long long amount) {
 
    totals[merchant] += amount;
}
 
 
// =============================================================
// 14. SET
// =============================================================
 
set<string> merchants;
 
// Add
// merchants.insert("m1");
 
// Automatically sorted
// for (string x : merchants) ...
 
 
// Fast unordered version
unordered_set<string> merchantsFast;
 
 
// =============================================================
// 15. IMPORTANT MAP PATTERN
//
// Separate counters instead of merging everything.
//
// charged:
// disputed:
// windowed:
// =============================================================
 
map<string, long long> charged;
map<string, long long> disputed;
map<string, long long> windowed;
 
 
// Example:
//
// charged["m1"] += 5000;
// disputed["m1"] += 1000;
// windowed["m1"] += 3000;
 
 
// =============================================================
// 16. SORTING
// =============================================================
 
vector<string> names;
 
// names.push_back("bob");
// names.push_back("alice");
 
sort(names.begin(), names.end());
 
 
// Reverse
sort(names.rbegin(), names.rend());
 
 
// Sort custom objects
sort(events.begin(), events.end(),
     [](const Event& a, const Event& b) {
 
         return a.timestamp < b.timestamp;
     });
 
 
// =============================================================
// 17. CHECK WHETHER MAP/SET CONTAINS SOMETHING
// =============================================================
 
// map
if (totals.count("m1")) {
 
    // exists
}
 
 
// set
if (merchants.count("m1")) {
 
    // exists
}
 
 
// More explicit
if (totals.find("m1") != totals.end()) {
 
    // exists
}
 
 
// =============================================================
// 18. STRING SEARCH
// =============================================================
 
string s = "CHARGE m1 5000";
 
 
// Does s contain "CHARGE"?
if (s.find("CHARGE") != string::npos) {
 
}
 
 
// Position of substring
size_t pos = s.find("CHARGE");
 
 
// Character search
size_t comma = s.find(',');
 
 
// =============================================================
// 19. SUBSTRING
// =============================================================
 
string s2 = "abcdef";
 
 
// From index 2
string a = s2.substr(2);
// "cdef"
 
 
// From index 2, length 3
string b = s2.substr(2, 3);
// "cde"
 
 
// =============================================================
// 20. CHARACTER CHECKS
// =============================================================
 
char c = '5';
 
if (isdigit(c)) {
 
}
 
if (isalpha(c)) {
 
}
 
if (isalnum(c)) {
 
}
 
if (isspace(c)) {
 
}
 
 
// =============================================================
// 21. LOWER / UPPER CASE
// =============================================================
 
char c2 = 'A';
 
c2 = tolower(c2);
 
c2 = toupper(c2);
 
 
// Entire string
string x = "HELLO";
 
for (char& c : x) {
 
    c = tolower(c);
}
 
 
// =============================================================
// 22. REMOVE WHITESPACE / SIMPLE CLEANING
// =============================================================
 
string clean = trim("   hello world   ");
 
 
// =============================================================
// 23. OUTPUT FORMATTING
// =============================================================
 
double ratio = 0.333333;
 
cout << fixed << setprecision(2)
     << ratio << '\n';
 
// 0.33
 
 
// Multiple values
cout << "m1 "
     << "FLAGGED "
     << 50000 << " "
     << fixed << setprecision(2)
     << ratio
     << '\n';
 
 
// =============================================================
// 24. CARTESIAN PRODUCT / COMBINATORIAL EXPANSION
//
// groups:
//
// [ ["b","c"], ["e","f"] ]
//
// produces:
//
// be
// bf
// ce
// cf
// =============================================================
 
void generate(
    const vector<vector<string>>& groups,
    int idx,
    string current,
    vector<string>& answer
) {
 
    // Processed every group
    if (idx == (int)groups.size()) {
 
        answer.push_back(current);
 
        return;
    }
 
 
    // Try every choice in this group
    for (const string& option : groups[idx]) {
 
        generate(
            groups,
            idx + 1,
            current + option,
            answer
        );
    }
}
 
 
// =============================================================
// 25. GENERIC BACKTRACKING TEMPLATE
// =============================================================
 
void dfs(
    int idx,
    string current,
    vector<string>& answer
) {
 
    // Base case
    if (idx == /* end */) {
 
        answer.push_back(current);
 
        return;
    }
 
 
    // Try option 1
    dfs(
        idx + 1,
        current + "...",
        answer
    );
 
 
    // Try option 2
    dfs(
        idx + 1,
        current + "...",
        answer
    );
}
 
 
// =============================================================
// 26. READING N + THEN FULL LINES
// =============================================================
 
int n;
 
cin >> n;
 
// IMPORTANT:
// Remove the '\n' left by cin >> n
cin.ignore(
    numeric_limits<streamsize>::max(),
    '\n'
);
 
 
for (int i = 0; i < n; i++) {
 
    string line;
 
    getline(cin, line);
 
    // Process line
}
 
 
// =============================================================
// 27. MALFORMED INPUT CHECKLIST
// =============================================================
 
/*
 
Whenever the question says input can be malformed:
 
    1. Is the line empty?
 
    2. Is the number of fields correct?
 
    3. Is a required field empty?
 
    4. Is a number actually a number?
 
    5. Is the number within allowed range?
 
    6. Are quotes closed?
 
    7. Are brackets balanced?
 
    8. Is the command valid?
 
    9. Are there extra unexpected fields?
 
*/
 
 
// =============================================================
// 28. CHECK FOR EXTRA TOKENS WITH STRINGSTREAM
// =============================================================
 
void checkExtra(string line) {
 
    stringstream ss(line);
 
    string a, b;
 
    ss >> a >> b;
 
 
    // See whether anything remains
    string extra;
 
    if (ss >> extra) {
 
        // There is an unexpected third token
    }
}
 
 
// =============================================================
// 29. GENERIC "READ -> PARSE -> VALIDATE -> PROCESS"
// =============================================================
 
int main() {
 
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
 
 
    int n;
 
    cin >> n;
 
    cin.ignore(
        numeric_limits<streamsize>::max(),
        '\n'
    );
 
 
    for (int i = 0; i < n; i++) {
 
        // ====================================================
        // READ
        // ====================================================
 
        string line;
 
        getline(cin, line);
 
 
        // ====================================================
        // PARSE
        // ====================================================
 
        vector<string> parts =
            splitWhitespace(line);
 
 
        // ====================================================
        // VALIDATE
        // ====================================================
 
        if (parts.empty())
            continue;
 
 
        string command = parts[0];
 
 
        // ====================================================
        // PROCESS
        // ====================================================
 
        if (command == "CHARGE") {
 
            // Parse CHARGE
 
        }
 
        else if (command == "DISPUTE") {
 
            // Parse DISPUTE
 
        }
 
        else {
 
            // Invalid command
        }
    }
 
 
    return 0;
}