# include<iostream>
# include<string>
# include<vector>

using namespace std;

class solution
{
public:
	double findMedianSortedArrays(vector<int>& nums1, vector<int>& nums2)
	{
		vector<int> merge;
		int i = 0, j = 0;

		while (i < nums1.size() && j < nums2.size())
		{
			if (nums1[i] <= nums2[j])
			{
				merge.push_back(nums1[i]);
				i++;
			}
			else
			{
				merge.push_back(nums2[j]);
				j++;
			}
		}
		while (i < nums1.size())
		{
			merge.push_back(nums1[i]);
			i++;
		}
		while (j < nums2.size())
		{
			merge.push_back(nums2[j]);
			j++;
		}
		int s = merge.size();
		if (s % 2 != 0)
		{
			return (double)merge[s / 2];
		}
		else
		{
			return (merge[s / 2 - 1] + merge[s / 2]) / 2.0;
		}
	}
};
int main() {
	solution sol;

	// 示例 1
	std::vector<int> nums1_1 = { 1, 3 };
	std::vector<int> nums2_1 = { 2 };
	std::cout << "示例 1 的中位数是: " << sol.findMedianSortedArrays(nums1_1, nums2_1) << std::endl; // 输出 2.0

	// 示例 2
	std::vector<int> nums1_2 = { 1, 2 };
	std::vector<int> nums2_2 = { 3, 4 };
	std::cout << "示例 2 的中位数是: " << sol.findMedianSortedArrays(nums1_2, nums2_2) << std::endl; // 输出 2.5

	// 示例 3：一个数组为空
	std::vector<int> nums1_3 = {};
	std::vector<int> nums2_3 = { 2, 3 };
	std::cout << "示例 3 的中位数是: " << sol.findMedianSortedArrays(nums1_3, nums2_3) << std::endl; // 输出 2.5

	return 0;
}