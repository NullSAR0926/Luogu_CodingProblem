#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

int maxSplitNum(int n)
{
	if (n == 2 || n == 3)	return 1;
	vector<int> v(2005, 0);
	for (int i = 2; i <= n; i++)
	{
		int tmp = 0;
		for (int j = 1; j < i; j++)
		{	if (i % j == 0)	tmp += j;	}
		v[i] = tmp;
	}
	vector<vector<int>> dpV(n, vector<int>(n + 1, 0));
	for (int i = 1; i <= n - 1; i++)
	{
        int currentWeight = i + 1;
        int currentValue  = v[i + 1];
        for (int j = 0; j <= n; j++)
		{
			dpV[i][j] = dpV[i - 1][j];
			if (j >= currentWeight)
			{
				int valueIntak = dpV[i - 1][j - currentWeight] + currentValue;
				dpV[i][j] = max(dpV[i][j], valueIntak);
			}
		}
	}
	return dpV[n - 1][n];
}

int main()
{
	int n;	scanf("%d", &n);
	printf("%d", maxSplitNum(n));
}
