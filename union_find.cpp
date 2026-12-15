class UnionFind {
private:
    vector<int> parent_or_size;

public:
    explicit UnionFind(int n) : parent_or_size(n, -1) {}

    int leader(int v) {
        if (parent_or_size[v] < 0) return v;
        return parent_or_size[v] = leader(parent_or_size[v]);
    }

    bool same(int a, int b) {
        return leader(a) == leader(b);
    }

    int size(int v) {
        return -parent_or_size[leader(v)];
    }

    int merge(int a, int b) {
        a = leader(a);
        b = leader(b);
        if (a == b) return a;
        if (parent_or_size[a] > parent_or_size[b]) swap(a, b);
        parent_or_size[a] += parent_or_size[b];
        parent_or_size[b] = a;
        return a;
    }
};
