#include <iostream>
#include <vector>
#include <string>

using namespace std;

int main() {
    int s;
    if (!(cin >> s)) {
        return 0;
    }

    vector<string> grid(s);
    for (int i=0; i<s; i++) {
        cin >> grid[i];
    }

    int band1OnTop = 0;
    int band2OnTop = 0;

    for (int r = 1; r < s - 1; r++) {
        for (int c = 1; c < s - 1; c++) {
            char curr = grid[r][c];
            if (curr == '.') continue;

            char other = (curr == '1') ? '2' : '1';
            bool verticalCross =(grid[r- 1][c]== other && grid[r + 1][c] == other);
            bool horizontalCross= (grid[r][c -1] == other&& grid[r][c + 1]== other);

            if (verticalCross ||horizontalCross) {
                if (curr == '1') {
                    band1OnTop++;
                } else {
                    band2OnTop++;
                }
            }
        }
    }

    if (band1OnTop>0 &&band2OnTop>0) {
        cout << "Impossible";
    } else {
        cout << (band1OnTop + band2OnTop);
    }

    return 0;
}
