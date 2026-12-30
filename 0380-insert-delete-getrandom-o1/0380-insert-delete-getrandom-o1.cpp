
class RandomizedSet {
private:
    vector<int> nums;
    unordered_map<int, int> mp;

public:
    RandomizedSet() {
        
    }

    bool insert(int val) {

        // Already exists
        if (mp.find(val) != mp.end()) {
            return false;
        }

        // Store value and its index
        nums.push_back(val);
        mp[val] = nums.size() - 1;

        return true;
    }

    bool remove(int val) {

        // Element doesn't exist
        if (mp.find(val) == mp.end()) {
            return false;
        }

        // Get index of element
        int idx = mp[val];

        // Get last element
        int last = nums.back();

        // Move last element to current position
        nums[idx] = last;

        // Update last element's index
        mp[last] = idx;

        // Remove last element
        nums.pop_back();

        // Remove val from map
        mp.erase(val);

        return true;
    }

    int getRandom() {

        int idx = rand() % nums.size();

        return nums[idx];
    }
};


/**
 * Your RandomizedSet object will be instantiated and called as such:
 * RandomizedSet* obj = new RandomizedSet();
 * bool param_1 = obj->insert(val);
 * bool param_2 = obj->remove(val);
 * int param_3 = obj->getRandom();
 */

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna