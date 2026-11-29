#include <iostream>
#include <string>

using namespace std;

int main()
{
	string str;
	cin >>str;
	int count = 1, num = 0, endNum;
	if (str.size() == 1)
	{
		cout <<1 <<str;
		return 0;
	}
	for (size_t i = 1; i < str.size(); i++)
	{
		num = str[i - 1] - '0';
		if (str[i - 1] != str[i])
		{
			cout <<count <<num;
			count = 1;
		}
		else
		{
			count++;
//			j++;
		}
		endNum = i;
	}
	num = str[endNum] - '0';
	cout <<count <<num;
}
