#include <iostream>
#include <vector>
#include <cstdio>

using namespace std;

int main() {
    
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);

    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int n;
    if (!(cin >> n)) return 0;

    vector<vector<int>> positions(5001);
    for (int i = 1; i <= 2 * n; ++i) {
        int val;
        cin >> val;
        positions[val].push_back(i);
    }

    for (int v = 1; v <= 5000; ++v) {
        if (positions[v].size() % 2 != 0) {
            cout << -1 << "\n";
            return 0;
        }
    }

    // Output
    for (int v = 1; v <= 5000; ++v) {
        for (size_t j = 0; j < positions[v].size(); j += 2) {
            cout << positions[v][j] << " " << positions[v][j + 1] << "\n";
        }
    }

    return 0;
}