#include <bits/stdc++.h>
using namespace std;

// ======================
// 🔹 SORT COMPARATOR
// ======================

// Sort pairs:
// 1. First -> descending
// 2. If equal -> second -> ascending
bool sortCmp(const pair<int,int> &a, const pair<int,int> &b) {
    if (a.first == b.first)
        return a.second < b.second;
    return a.first > b.first;
}

// ======================
// 🔹 HEAP COMPARATOR
// ======================

// Min heap based on second element of pair
struct heapCmp {
    bool operator()(const pair<int,int> &a, const pair<int,int> &b) {
        return a.second > b.second;
    }
};

int main() {

    // ======================
    // 🔥 SORTING EXAMPLE
    // ======================
    vector<pair<int,int>> v = {{1,5}, {3,2}, {1,2}, {2,8}};

    sort(v.begin(), v.end(), sortCmp);

    cout << "Sorted vector:\n";
    for (auto &p : v) {
        cout << p.first << " " << p.second << "\n";
    }

    // Expected:
    // 3 2
    // 2 8
    // 1 2
    // 1 5


    // ======================
    // 🔥 HEAP EXAMPLE
    // ======================
    priority_queue<
        pair<int,int>, 
        vector<pair<int,int>>, 
        heapCmp
    > pq;

    // Push elements
    pq.push({1,5});
    pq.push({3,2});
    pq.push({1,2});
    pq.push({2,8});

    cout << "\nHeap output (min by second):\n";

    while (!pq.empty()) {
        auto top = pq.top();
        pq.pop();
        cout << top.first << " " << top.second << "\n";
    }

    // Expected order (based on second):
    // 3 2
    // 1 2
    // 1 5
    // 2 8

    return 0;
}