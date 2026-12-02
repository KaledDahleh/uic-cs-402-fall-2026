#ifndef FIRSTNAME_LASTNAME_PROJECT3
#define FIRSTNAME_LASTNAME_PROJECT3

#include <vector>
#include <string>

// for my helpers
#include <map>
#include <tuple>
#include <algorithm>
// for my helpers ^^

using namespace std;

struct TreeNode {
    int id;
    double delay;
    TreeNode* left_child;
    TreeNode* right_child;
};

struct Edge {
    int u;
    int v;
};

inline float latency(TreeNode* v) {
    if(v == nullptr) return 0.0;
    return max(latency(v->left_child), latency(v->right_child))+v->delay;
}

// my helpers ------------------------------------------------------------------------------------------------------
// for smallest subset problem
vector<int> smallest_subset_sum_helper(unsigned int index, unsigned int total_sum, unsigned int n, unsigned int t, const vector<pair<unsigned int, string>>& values, map<pair<unsigned int, unsigned int>, vector<int>>& dp);

// for lightpost problem
pair<int, vector<int>> light_post_helper(int curr_node, int node_state, int prev, map<int, vector<int>>& adjList, const vector<int>& costs, map<tuple<int, int, int>, pair<int, vector<int>>>& dp);
// -----------------------------------------------------------------------------------------------------------------

pair<int, vector<int>> light_post_problem(int n, const vector<Edge>& edges, const vector<int>& costs);
vector<pair<unsigned int,string>> smallest_subset_sum(unsigned int n, unsigned int t, const vector<pair<unsigned int, string>>& values);
double tree_optimization(int n, TreeNode* root, vector<double>& node_upgrade, unsigned int upgrade_budget);


#endif
