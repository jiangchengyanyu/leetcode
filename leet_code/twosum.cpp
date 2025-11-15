# include<iostream>
# include<vector>
#include <fstream>
#include <unordered_map>
using namespace std;

class solution
{
public:
	vector<int> twoSum_bl(vector<int>& nums, int target)
	{
		auto it = nums.begin();
		auto end = nums.end();
		vector<int> result;
		

		for (;it != end;it++)
		{
			auto it2 = it + 1;
			for (;it2 != end;it2++)
			{
				if (*it + *it2 == target)
				{
					result.push_back(it - nums.begin());
					result.push_back(it2 - nums.begin());
					break;
				}
			}
		}

		return result;
	}
	vector<int> twoSum_hash(vector<int>& nums, int target)
	{
		unordered_map<int, int> num_map; // value, index
		vector<int> result;
		for (int i = 0; i < nums.size(); i++)
		{
			int complement = target - nums[i];
			if (num_map.find(complement) != num_map.end())
			{
				result.push_back(num_map[complement]);
				result.push_back(i);
				return result;
			}
			num_map[nums[i]] = i;
		}
		return result;
	}
};

int main(int argc,char*argv[])
{
	if (argc < 2)
	{
		cout << "Usage: ./twosum target num1 num2 num3 ..." << endl;
		return 1;
	}
	fstream fin;
	fin.open(argv[1], ios::in);
	vector<int> numbers;
	int number;
	while (fin >> number) {  // 直接通过流读取结果判断，避免多读
		numbers.push_back(number);
	}
	fin.close();  // 读取完成后关闭文件
	int target;
	cin >> target;
	solution sol;
	vector<int> result;
	result=sol.twoSum_bl(numbers, target);
	for (auto i : result)
	{
		cout << i << " ";
	}

	return 0;
}