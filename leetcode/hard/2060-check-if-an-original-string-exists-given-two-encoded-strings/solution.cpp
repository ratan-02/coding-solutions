class Solution {
    unordered_set<int> seen[41][41];

    bool solve(const string& a, const string& b, int i, int j, int diff) {
        if (i == a.size() && j == b.size()) return diff == 0;
        if (!seen[i][j].insert(diff).second) return false;

        int num = 0;
        if (diff <= 0 && i < a.size() && isdigit(a[i])) {
            for (int k = i; k < a.size() && isdigit(a[k]); k++) {
                num = num * 10 + a[k] - '0';
                if (solve(a, b, k + 1, j, diff + num)) return true;
            }
            return false;
        }

        if (diff >= 0 && j < b.size() && isdigit(b[j])) {
            for (int k = j; k < b.size() && isdigit(b[k]); k++) {
                num = num * 10 + b[k] - '0';
                if (solve(a, b, i, k + 1, diff - num)) return true;
            }
            return false;
        }

        if (diff > 0) return j < b.size() && solve(a, b, i, j + 1, diff - 1);
        if (diff < 0) return i < a.size() && solve(a, b, i + 1, j, diff + 1);

        return i < a.size() && j < b.size() && a[i] == b[j] &&
               solve(a, b, i + 1, j + 1, 0);
    }

public:
    bool possiblyEquals(string s1, string s2) {
        return solve(s1, s2, 0, 0, 0);
    }
};