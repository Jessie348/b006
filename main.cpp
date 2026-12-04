#include <iostream>
#include <vector>
#include <string>
#include <sstream>
#include <algorithm>

using namespace std;

int main() {
    string line;
    
    while (getline(cin, line)) {
        stringstream ss(line);
        vector<int> prices;
        int p;
        
        while (ss >> p) {
            prices.push_back(p);
        }
        
        if (prices.empty()) continue;
        
        if (prices.size() == 1 && prices[0] == -9999) {
            break;
        }
        
        sort(prices.rbegin(), prices.rend());
        
        int total = 0;
        for (int i = 0; i < prices.size(); i += 2) {
            total += prices[i];
        }
        
        cout << total << "\n";
    }
    
    return 0;
}