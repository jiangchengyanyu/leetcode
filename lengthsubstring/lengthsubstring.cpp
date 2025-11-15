#include<iostream>
#include<unordered_set>
#include<string>

using namespace std;

class solution
{
public:
	int lengthsunstring(string s)
	{
		unordered_set<char> char_set;
		int left = 0, right = 0;
		int max_length = 0;
		while (right < s.size())
		{
			if (char_set.find(s[right]) != char_set.end())
			{
				//表示字符已经存在
				char_set.erase(s[left]);
				left++;
				
			}
			else
			{
				//表示字符不存在
				char_set.insert(s[right]);
				right++;
				max_length = max(max_length, right - left);
			}
		}
		return max_length;
	}

};

int main()
{
	string s = "abcabcbb";
	solution sol;
	int length = sol.lengthsunstring(s);
	cout << "The length of the longest substring without repeating characters is: " << length << endl;
	return 0;
}