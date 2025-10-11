#include <bits/stdc++.h>
using namespace std;

struct Point {
    int x, y;
};

// Cross product to check turn direction
long long cross(Point O, Point A, Point B) {
    return 1LL * (A.x - O.x) * (B.y - O.y) -
           1LL * (A.y - O.y) * (B.x - O.x);
}

// Distance between two points
double dist(Point a, Point b) {
    return sqrt((a.x - b.x) * 1.0 * (a.x - b.x) +
                (a.y - b.y) * 1.0 * (a.y - b.y));
}

int main() {
    int N;
    cin >> N;
    vector<Point> pts(N);

    for (int i = 0; i < N; i++) {
        cin >> pts[i].x >> pts[i].y;
    }

    // Sort points by x, then y
    sort(pts.begin(), pts.end(), [](Point a, Point b) {
        if (a.x == b.x) return a.y < b.y;
        return a.x < b.x;
    });

    // Build lower hull
    vector<Point> lower;
    for (auto p : pts) {
        while (lower.size() >= 2 && cross(lower[lower.size()-2], lower.back(), p) <= 0)
            lower.pop_back();
        lower.push_back(p);
    }

    // Calculate perimeter of lower hull
    double perimeter = 0.0;
    for (int i = 1; i < (int)lower.size(); i++) {
        perimeter += dist(lower[i-1], lower[i]);
    }

    // Round to nearest integer
    cout << (int)round(perimeter) << endl;

    return 0;
}
