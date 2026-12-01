class Solution {
public:
    int maximumGroups(vector<int>& grades) {
        return (-1 + std::sqrt(1 + 8.0 * grades.size())) / 2;
    }
};