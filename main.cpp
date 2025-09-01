#include <bits/stdc++.h>
#include <nlohmann/json.hpp>
using namespace std;
using json = nlohmann::json;

// Convert string in given base to decimal
long long baseToDecimal(const string &val, int base) {
    long long result = 0;
    for (char c : val) {
        int digit;
        if (isdigit(c)) digit = c - '0';
        else if (isalpha(c)) digit = tolower(c) - 'a' + 10;
        else continue;
        result = result * base + digit;
    }
    return result;
}

int main(int argc, char* argv[]) {
    if (argc < 2) {
        cerr << "Usage: " << argv[0] << " <json_file>\n";
        return 1;
    }

    ifstream file(argv[1]);
    if (!file.is_open()) {
        cerr << "Error: Could not open file " << argv[1] << endl;
        return 1;
    }

    json j;
    file >> j;

    int n = j["keys"]["n"];
    int k = j["keys"]["k"];

    vector<long long> roots;

    // Safely iterate to get first k roots
    for (int i = 1; roots.size() < k; i++) {
        string idx = to_string(i);
        if (!j.contains(idx)) continue;
        if (!j[idx].contains("base") || !j[idx].contains("value")) continue;

        int base = stoi(j[idx]["base"].get<string>());
        string value = j[idx]["value"].get<string>();
        long long dec = baseToDecimal(value, base);
        roots.push_back(dec);
    }

    // Compute constant term = (-1)^k * product of roots
    long long constantTerm = 1;
    for (auto r : roots) constantTerm *= r;
    if (k % 2 == 1) constantTerm *= -1;

    cout << "Constant term of polynomial: " << constantTerm << endl;

    return 0;
}
