class RandomizedSet {
public:
    RandomizedSet() : gen(rd()) {}

    bool insert(int val) {
        if (indices.contains(val))
            return false;

        values.push_back(val);
        indices[val] = values.size() - 1;

        return true;
    }

    bool remove(int val) {
        if (!indices.contains(val))
            return false;

        int index = indices[val];
        values[index] = values.back();
        indices[values.back()] = index;

        values.pop_back();
        indices.erase(val);

        return true;
    }

    int getRandom() {
        uniform_int_distribution<int> dist(0, indices.size() - 1);
        return values[dist(gen)];
    }

private:
    unordered_map<int, int> indices;
    vector<int> values;

    random_device rd;
    mt19937 gen;
};