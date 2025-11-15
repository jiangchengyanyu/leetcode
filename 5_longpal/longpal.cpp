# include<iostream>
# include<string>

using namespace std;

class solution
{
public:
	string longestPalindrome_bl(string s)
	{
		if (s.empty()) return "";
		int begin = 0, end = 0;
		for (int i = 0;i < s.size();i++)
		{
			int len1 = expandpar(s, i, i);//中心单个字符
			int len2 = expandpar(s, i, i + 1);//中心两个字符

			int maxlen = max(len1, len2);
			if (maxlen > (end-begin + 1))
			{
				begin = i-(maxlen - 1) / 2;
				end = i + maxlen / 2;
			}
		}
		string str = s.substr(begin, end - begin + 1);
		return str;
	}
private:
	int expandpar(const string s, int left, int right)
	{
		while (left >= 0 && right < s.size() && s[left] == s[right])
		{
			--left;
			++right;
		}
		return right - left - 1;
	}
};

int main() {
	solution sol;
	string s1 = "babad";
	string s2 = "cbbd";
	cout << "示例1结果：" << sol.longestPalindrome_bl(s1) << endl; // 输出"bab"或"aba"
	cout << "示例2结果：" << sol.longestPalindrome_bl(s2) << endl; // 输出"bb"
	return 0;
}