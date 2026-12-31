
class RandomizedCollection {
private:
    vector<int> nums;
    unordered_map<int, unordered_set<int>> indices;

public:
    RandomizedCollection() {
        
    }

    bool insert(int val) {
        bool notPresent = indices[val].empty();

        indices[val].insert(nums.size());
        nums.push_back(val);

        return notPresent;
    }

    bool remove(int val) {
        if (indices[val].empty()) {
            return false;
        }

        int idx = *indices[val].begin();
        int lastVal = nums.back();
        int lastIdx = nums.size() - 1;

        // Remove the index of val
        indices[val].erase(idx);

        // Move the last element to the removed position
        nums[idx] = lastVal;

        // Update the last element's index
        indices[lastVal].erase(lastIdx);

        if (idx != lastIdx) {
            indices[lastVal].insert(idx);
        }

        // Remove the last element
        nums.pop_back();

        return true;
    }

    int getRandom() {
        int idx = rand() % nums.size();
        return nums[idx];
    }
};

/**
 * Your RandomizedCollection object will be instantiated and called as such:
 * RandomizedCollection* obj = new RandomizedCollection();
 * bool param_1 = obj->insert(val);
 * bool param_2 = obj->remove(val);
 * int param_3 = obj->getRandom();
 */

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna