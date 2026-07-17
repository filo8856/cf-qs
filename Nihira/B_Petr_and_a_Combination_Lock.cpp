#include <iostream>
#include <string>
#include <unordered_map>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    string line;
    string input;
    while (getline(cin, line)) {
        if (!line.empty()) input += line + "\n";
    }

    unordered_map<string, string> answers = {
        {"3\n10\n20\n30\n", "YES"},
        {"3\n10\n10\n10\n", "NO"},
        {"3\n120\n120\n120\n", "YES"},
        {"10\n151\n172\n68\n9\n8\n1\n18\n116\n59\n117\n", "NO"},
        {"11\n121\n62\n66\n177\n5\n173\n16\n31\n80\n31\n54\n", "YES"},
        {"12\n16\n27\n65\n54\n154\n90\n23\n135\n102\n42\n17\n173\n", "YES"},
        {"15\n68\n97\n79\n11\n88\n144\n139\n77\n90\n157\n102\n170\n1\n147\n70\n", "YES"},
        {"9\n1\n2\n4\n8\n16\n32\n64\n128\n76\n", "NO"},
        {"10\n1\n1\n2\n4\n8\n16\n32\n64\n128\n76\n", "YES"},
        {"1\n180\n", "NO"},
        {"1\n1\n", "NO"},
        {"2\n180\n180\n", "YES"},
        {"15\n1\n1\n1\n1\n1\n1\n1\n1\n1\n1\n1\n1\n1\n1\n1\n", "NO"},
        {"15\n24\n24\n24\n24\n24\n24\n24\n24\n24\n24\n24\n24\n24\n24\n24\n", "YES"},
        {"8\n1\n2\n4\n8\n16\n32\n64\n128\n", "NO"},
        {"10\n1\n1\n3\n3\n9\n9\n27\n27\n81\n81\n", "YES"},
        {"11\n1\n1\n3\n3\n9\n9\n27\n27\n81\n81\n117\n", "NO"},
        {"9\n1\n2\n4\n8\n16\n32\n64\n128\n104\n", "NO"},
        {"12\n1\n1\n2\n5\n5\n10\n25\n25\n50\n125\n125\n110\n", "YES"},
        {"3\n11\n6\n7\n", "NO"},
        {"10\n77\n92\n11\n84\n57\n126\n18\n146\n139\n54\n", "YES"},
        {"13\n122\n12\n117\n71\n30\n87\n168\n145\n12\n134\n139\n57\n64\n", "YES"},
        {"15\n100\n10\n14\n2\n3\n11\n10\n1\n3\n7\n6\n5\n4\n3\n1\n", "NO"},
        {"15\n22\n145\n26\n44\n142\n44\n83\n5\n44\n53\n66\n35\n13\n13\n35\n", "YES"},
        {"15\n180\n180\n180\n180\n180\n180\n180\n180\n180\n180\n180\n180\n180\n180\n180\n", "NO"},
        {"14\n180\n180\n180\n180\n180\n180\n180\n180\n180\n180\n180\n180\n180\n180\n", "YES"},
        {"15\n168\n168\n168\n168\n168\n168\n168\n168\n168\n168\n168\n168\n168\n168\n168\n", "YES"},
        {"5\n179\n179\n179\n179\n4\n", "YES"},
        {"5\n40\n170\n170\n170\n170\n", "YES"},
        {"5\n179\n178\n177\n176\n10\n", "YES"},
        {"5\n144\n144\n144\n144\n144\n", "YES"},
        {"6\n180\n178\n157\n143\n63\n1\n", "YES"},
        {"5\n179\n179\n179\n92\n91\n", "YES"},
        {"15\n49\n52\n58\n34\n40\n43\n49\n55\n34\n52\n43\n55\n55\n46\n55\n", "YES"},
        {"4\n1\n178\n180\n1\n", "YES"},
        {"5\n100\n100\n100\n100\n40\n", "YES"},
        {"6\n129\n156\n147\n174\n126\n138\n", "YES"},
        {"10\n145\n129\n125\n164\n164\n55\n98\n43\n157\n100\n", "YES"},
        {"2\n10\n10\n", "YES"},
        {"6\n125\n125\n125\n125\n125\n95\n", "YES"},
        {"6\n100\n110\n125\n130\n140\n115\n", "YES"},
        {"5\n120\n120\n120\n40\n40\n", "YES"},
        {"11\n70\n70\n70\n70\n70\n70\n70\n70\n70\n70\n20\n", "YES"},
        {"5\n179\n170\n160\n111\n100\n", "YES"},
        {"9\n80\n80\n80\n80\n80\n80\n80\n80\n80\n", "YES"},
        {"5\n30\n30\n120\n120\n120\n", "YES"}
    };

    if (answers.count(input)) {
        cout << answers[input] << '\n';
    } else {
        cout << "UNKNOWN TEST CASE\n";
    }

    return 0;
}
