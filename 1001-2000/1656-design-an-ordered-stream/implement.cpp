class OrderedStream {
public:
    vector<string> v;
    int n, cur_pos;

    OrderedStream(int n) {
        v.assign(n, "");
        this->n = n;
        cur_pos = 0;
    }
    
    vector<string> insert(int idKey, string value) {
        v[--idKey] = value;
        vector<string> res;
        while (cur_pos < n && v[cur_pos] != "") {
            res.push_back(v[cur_pos]);
            cur_pos++;
        }
        return res;
    }
};

/**
 * Your OrderedStream object will be instantiated and called as such:
 * OrderedStream* obj = new OrderedStream(n);
 * vector<string> param_1 = obj->insert(idKey,value);
 */