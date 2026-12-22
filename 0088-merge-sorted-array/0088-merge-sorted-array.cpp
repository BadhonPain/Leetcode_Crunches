class Solution {
public:
    void merge(vector<int>& nums1, int m, vector<int>& nums2, int n) {
        if (m == 0) {
            nums1 = nums2;
            return;
        }

        if (n == 0) {
            return;
        }

        vector<int> merged;
        vector<int> filtered_nums1;
        vector<int> filtered_nums2;

        copy(nums1.begin(), nums1.begin() + m, back_inserter(filtered_nums1));
        copy(nums2.begin(), nums2.begin() + n, back_inserter(filtered_nums2));

        int i = 0;
        int j = 0;

        while (i < m && j < n) {
            if (filtered_nums1[i] <= filtered_nums2[j]) {
                merged.push_back(filtered_nums1[i]);
                i++;
            } else {
                merged.push_back(filtered_nums2[j]);
                j++;
            }
        }

        if (j == n) {
            copy(filtered_nums1.begin() + i, filtered_nums1.end(),
                 back_inserter(merged));
        }

        else if (i == m) {
            copy(filtered_nums2.begin() + j, filtered_nums2.end(),
                 back_inserter(merged));
        }

        nums1 = merged;
    }
};