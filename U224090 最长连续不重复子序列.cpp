#include <iostream>
#include <vector>

using namespace std;

signed main()
{
    int n, max = 0;
    scanf("%d", &n);
    const int num = n;
    int arr[num] = {};
    for (int i = 0; i < n; i++){    cin >>arr[i];    }
    int countArr[11] = {};
    int i = 0;
    for (int j = 0; j < n; j++)
	{
	    countArr[arr[j]]++;
		while (countArr[arr[j]] > 1)
		{	countArr[arr[i]]--;	i++;	}
		if (max < j - i + 1)	max = j - i + 1;
    }
	cout <<max;
}
