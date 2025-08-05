#include <iostream>
#include <vector>
#include <algorithm>
#include <set>

using namespace std;

int main() {
    int N;
    cin >> N;

    vector<int> x_coords, y_coords;
    vector<tuple<int, int, int, int>> rectangles;

    for (int n = 0; n < N; ++n) {
        int x1, y1, x2, y2;
        cin >> x1 >> y1 >> x2 >> y2;

        // Ensure x1 <= x2
        if (x1 > x2) swap(x1, x2);
        // Ensure y1 >= y2 (since y1 is the top coordinate)
        if (y1 < y2) swap(y1, y2);

        // Collect x and y coordinates
        x_coords.push_back(x1);
        x_coords.push_back(x2);
        y_coords.push_back(y1);
        y_coords.push_back(y2);

        rectangles.emplace_back(x1, y1, x2, y2);
    }

    // Remove duplicates and sort the coordinate arrays
    sort(x_coords.begin(), x_coords.end());
    sort(y_coords.begin(), y_coords.end());
    x_coords.erase(unique(x_coords.begin(), x_coords.end()), x_coords.end());
    y_coords.erase(unique(y_coords.begin(), y_coords.end()), y_coords.end());

    int x_size = x_coords.size();
    int y_size = y_coords.size();

    // Create a grid to represent covered cells
    vector<vector<bool>> grid(x_size - 1, vector<bool>(y_size - 1, false));

    // Mark the grid cells covered by each rectangle
    for (const auto& rect : rectangles) {
        int x1, y1, x2, y2;
        tie(x1, y1, x2, y2) = rect;

        // Find indices in the coordinate arrays
        int idx_x1 = lower_bound(x_coords.begin(), x_coords.end(), x1) - x_coords.begin();
        int idx_x2 = lower_bound(x_coords.begin(), x_coords.end(), x2) - x_coords.begin();
        int idx_y1 = lower_bound(y_coords.begin(), y_coords.end(), y1) - y_coords.begin();
        int idx_y2 = lower_bound(y_coords.begin(), y_coords.end(), y2) - y_coords.begin();

        // Loop through the grid cells covered by this rectangle
        for (int i = idx_x1; i < idx_x2; ++i) {
            for (int j = idx_y2; j < idx_y1; ++j) {
                grid[i][j] = true;
            }
        }
    }

    // Calculate the total area
    int total_area = 0;
    for (int i = 0; i < x_size - 1; ++i) {
        for (int j = 0; j < y_size - 1; ++j) {
            if (grid[i][j]) {
                int dx = x_coords[i + 1] - x_coords[i];
                int dy = y_coords[j + 1] - y_coords[j];
                total_area += dx * dy;
            }
        }
    }

    cout << total_area << endl;
    return 0;
}
