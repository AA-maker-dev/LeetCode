// Last updated: 12/29/2026, 9:04:48 PM
class Solution {
    struct Node {
        int pref_len;
        int suf_len;
        int best;
        char pref_char;
        char suf_char;
        int len;
    };

    vector<Node> tree;
    string s;

    Node merge(const Node& left, const Node& right) {
        Node res;
        res.len = left.len + right.len;
        res.pref_char = left.pref_char;
        res.suf_char = right.suf_char;

        res.pref_len = left.pref_len;
        if (left.pref_len == left.len && left.pref_char == right.pref_char) {
            res.pref_len += right.pref_len;
        }

        res.suf_len = right.suf_len;
        if (right.suf_len == right.len && right.suf_char == left.suf_char) {
            res.suf_len += left.suf_len;
        }

        int cross = (left.suf_char == right.pref_char) ? left.suf_len + right.pref_len : 0;
        res.best = max({left.best, right.best, cross});
        return res;
    }

    void build(int idx, int l, int r) {
        if (l == r) {
            tree[idx] = {1, 1, 1, s[l], s[l], 1};
            return;
        }
        int mid = (l + r) / 2;
        build(idx * 2, l, mid);
        build(idx * 2 + 1, mid + 1, r);
        tree[idx] = merge(tree[idx * 2], tree[idx * 2 + 1]);
    }

    void update(int idx, int l, int r, int pos, char c) {
        if (l == r) {
            tree[idx] = {1, 1, 1, c, c, 1};
            return;
        }
        int mid = (l + r) / 2;
        if (pos <= mid) update(idx * 2, l, mid, pos, c);
        else update(idx * 2 + 1, mid + 1, r, pos, c);
        tree[idx] = merge(tree[idx * 2], tree[idx * 2 + 1]);
    }

public:
    vector<int> longestRepeating(string s, string queryCharacters, vector<int>& queryIndices) {
        int n = s.size();
        this->s = s;
        tree.resize(4 * n);
        build(1, 0, n - 1);

        vector<int> result;
        for (int i = 0; i < queryCharacters.size(); ++i) {
            update(1, 0, n - 1, queryIndices[i], queryCharacters[i]);
            result.push_back(tree[1].best);
        }
        return result;
    }
};
