# Dynamic Programming: Template-Wise Notes

## 1. 1D DP Template

### Pattern: Single array state
```cpp
// Problem: Climb stairs, house robber, etc.
vector<int> dp(n);
dp[0] = base_case;
dp[1] = base_case;

for(int i = 2; i < n; i++) {
    dp[i] = recurrence_relation(dp[i-1], dp[i-2], ...);
}
return dp[n-1];
```

### Space Optimized (if only last k values needed)
```cpp
int prev = base1, curr = base2;
for(int i = 2; i < n; i++) {
    int next = recurrence(prev, curr);
    prev = curr;
    curr = next;
}
return curr;
```

---

## 2. 2D DP Template

### Pattern: Row-column state
```cpp
vector<vector<int>> dp(m, vector<int>(n));

// Base cases
for(int i = 0; i < m; i++) dp[i][0] = base_value;
for(int j = 0; j < n; j++) dp[0][j] = base_value;

// Fill DP table
for(int i = 1; i < m; i++) {
    for(int j = 1; j < n; j++) {
        dp[i][j] = recurrence(dp[i-1][j], dp[i][j-1], ...);
    }
}
return dp[m-1][n-1];
```

### Examples: Unique Paths, Min Path Sum, Longest Common Subsequence (LCS)

---

## 3. Unbounded Knapsack Template

### Pattern: Can use same item multiple times
```cpp
vector<int> dp(capacity + 1, 0);
dp[0] = 0; // Base case

for(int coin : coins) {  // For each item/coin
    for(int w = coin; w <= capacity; w++) {  // Forward iteration
        dp[w] = min(dp[w], dp[w - coin] + 1);
    }
}
return dp[capacity];
```

### Key: Forward loop (coin → capacity), not backward

---

## 4. 0/1 Knapsack Template

### Pattern: Each item used at most once
```cpp
vector<vector<int>> dp(n + 1, vector<int>(capacity + 1, 0));

for(int i = 1; i <= n; i++) {
    for(int w = capacity; w >= weight[i-1]; w--) {  // Backward iteration
        dp[i][w] = max(dp[i][w], 
                       dp[i-1][w - weight[i-1]] + value[i-1]);
    }
}
return dp[n][capacity];
```

### Space Optimized (1D)
```cpp
vector<int> dp(capacity + 1, 0);
for(int i = 0; i < n; i++) {
    for(int w = capacity; w >= weight[i]; w--) {  // BACKWARD
        dp[w] = max(dp[w], dp[w - weight[i]] + value[i]);
    }
}
```

### Key: Backward loop (capacity → coin) to avoid reusing item

---

## 5. String DP Template

### Pattern: Compare two strings
```cpp
vector<vector<int>> dp(m + 1, vector<int>(n + 1, 0));

// Base: dp[0][j] = j (insert), dp[i][0] = i (delete)
for(int i = 1; i <= m; i++) {
    for(int j = 1; j <= n; j++) {
        if(s1[i-1] == s2[j-1]) {
            dp[i][j] = dp[i-1][j-1];  // Match
        } else {
            dp[i][j] = 1 + min({dp[i-1][j],      // Delete
                                dp[i][j-1],      // Insert
                                dp[i-1][j-1]});  // Replace
        }
    }
}
return dp[m][n];
```

### Problems: Edit Distance, LCS, Longest Palindromic Subsequence

---

## 6. Interval DP Template

### Pattern: Problems on ranges [i...j]
```cpp
vector<vector<int>> dp(n, vector<int>(n));

// Fill by chain length (diagonal approach)
for(int len = 1; len <= n; len++) {
    for(int i = 0; i <= n - len; i++) {
        int j = i + len - 1;
        
        if(len == 1) {
            dp[i][j] = base_case;
        } else {
            dp[i][j] = INF; // or -INF depending on problem
            
            // Try all split points
            for(int k = i; k < j; k++) {
                dp[i][j] = optimize(dp[i][j], 
                                    combine(dp[i][k], dp[k+1][j]));
            }
        }
    }
}
return dp[0][n-1];
```

### Problems: Matrix Chain Multiplication, Burst Balloons, Palindrome Partitioning

---

## 7. Tree DP Template

### Pattern: DFS + memoization on tree
```cpp
map<TreeNode*, pair<int, int>> memo;  // dp for each node

pair<int, int> dfs(TreeNode* root) {
    if(!root) return {0, 0};
    if(memo.count(root)) return memo[root];
    
    auto [left_with, left_without] = dfs(root->left);
    auto [right_with, right_without] = dfs(root->right);
    
    int with_root = root->val + left_without + right_without;
    int without_root = max(left_with, left_without) + 
                       max(right_with, right_without);
    
    return memo[root] = {with_root, without_root};
}
```

### Problems: House Robber III, Max Path Sum, Tree Diameter

---

## 8. State Compression DP Template

### Pattern: Use bitmask for states
```cpp
vector<vector<int>> dp(n, vector<int>(1 << m));
// dp[i][mask] = answer considering first i items with state mask

for(int i = 0; i < n; i++) {
    for(int mask = 0; mask < (1 << m); mask++) {
        if(mask & (1 << j)) {
            // j-th bit is set
            dp[i+1][mask] = combine(dp[i+1][mask], 
                                   dp[i][mask ^ (1<<j)]);
        }
    }
}
```

### Problems: Traveling Salesman (TSP), Assignment with restrictions

---

## 9. Digit DP Template

### Pattern: Count numbers with properties
```cpp
// Memoization: dp[pos][tight][other_states]
int dp[11][2][other_dim];

int solve(string& num, int pos, int tight, int started, int otherState) {
    if(pos == num.size()) {
        return otherState == target_state ? 1 : 0;
    }
    
    if(dp[pos][tight][otherState] != -1) {
        return dp[pos][tight][otherState];
    }
    
    int limit = tight ? (num[pos] - '0') : 9;
    int result = 0;
    
    for(int digit = 0; digit <= limit; digit++) {
        int newTight = tight && (digit == limit) ? 1 : 0;
        int newState = update_state(otherState, digit);
        result += solve(num, pos + 1, newTight, started, newState);
    }
    
    return dp[pos][tight][otherState] = result;
}
```

### Problems: Count numbers with specific digit properties

---

## 10. Memoization (Top-Down) Template

### General Pattern
```cpp
map<state_type, result_type> memo;

result_type solve(state_type state) {
    if(is_base_case(state)) return base_answer;
    
    if(memo.count(state)) return memo[state];
    
    result_type result = combine_subproblems(
        solve(next_state_1),
        solve(next_state_2),
        ...
    );
    
    return memo[state] = result;
}
```

### When to use: Complex state transitions, not all states needed

---

## 11. Common Recurrence Patterns

### Max/Min Problems
```cpp
dp[i] = max/min(dp[i-1], dp[i-2], ...) ± cost[i]
```

### Counting Problems
```cpp
dp[i] = dp[i-1] + dp[i-2] + ... (sum of ways)
```

### Optimization Problems
```cpp
dp[i][j] = min/max over all k: combine(dp[i][k], dp[k+1][j])
```

---

## 12. DP Optimization Techniques

### Convex Hull Trick
```cpp
// For recurrence: dp[i] = min(dp[j] + cost[j][i]) for j < i
// When cost satisfies quadrangle inequality
// Use deque to maintain lower hull of lines
```

### Segment Trees / Fenwick Trees
```cpp
// When range queries on DP transitions needed
// Combine DP with data structures
```

### Monotonic Queue/Stack Optimization
```cpp
// For sliding window DP
// dp[i] = max/min(dp[i-k...i-1]) + cost[i]
// Use deque to maintain max/min in O(1)
```

---

## 13. Tips & Checklist

### Before coding:
- [ ] Identify state: What needs to be tracked?
- [ ] Define recurrence: How does current state depend on previous?
- [ ] Base case: What's the smallest subproblem?
- [ ] Top-down or bottom-up? (Which is simpler?)
- [ ] Space optimization possible? (1D or 2D vs 3D?)

### Red flags:
- Overlapping subproblems → DP candidate ✓
- Optimal substructure → DP candidate ✓
- Greedy fails → Likely DP ✓

### Transition direction:
- Forward loop: Unbounded knapsack, coins (can reuse)
- Backward loop: 0/1 knapsack (can't reuse)
- 2D table: LCS, edit distance, path problems
- Memoization: Recursive + memoize (cache results)

---

## 14. Classic Problem Templates

| Problem | Type | Key Insight |
|---------|------|-------------|
| Climb Stairs | 1D | dp[i] = dp[i-1] + dp[i-2] |
| House Robber | 1D | dp[i] = max(dp[i-1], dp[i-2] + val[i]) |
| Min Cost Stairs | 1D | dp[i] = cost[i] + min(dp[i-1], dp[i-2]) |
| LCS | 2D | Match → dp[i][j] = dp[i-1][j-1]; else → skip |
| Edit Distance | 2D | Three operations: insert, delete, replace |
| Unique Paths | 2D | dp[i][j] = dp[i-1][j] + dp[i][j-1] |
| Coin Change | Unbounded | Forward loop, min coins |
| 0/1 Knapsack | Boolean | Backward loop, space-optimized |
| Matrix Chain | Interval | Split at k, combine results |
| Burst Balloons | Interval | Think in reverse (last to burst) |
| House Robber III | Tree | DFS with include/exclude states |

