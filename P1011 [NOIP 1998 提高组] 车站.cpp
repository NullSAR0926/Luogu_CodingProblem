#include <iostream>
#include <vector>

using namespace std;

vector<int> v(10005, -1);
int Fibonacci(int n, int m = 0)
{
	if (n == 1)	return v[n];
	if (n == 2)	return v[n];
	if (v[n == -1])	v[n] = Fibonacci(n - 1, m) + Fibonacci(n - 2, m);
	return v[n];
}

int main()
{
	int firstNnum, staNum, outNum, need;
	scanf("%d %d %d %d", &firstNnum, &staNum, &outNum, &need);
	if (need == 1 || need == 2){	printf("%d", firstNnum);	return 0; }
	if (need == 3){	printf("%d", 2 * firstNnum);	return 0;	}
	if (need == staNum - 1){	printf("%d", outNum);	return 0;	}
	v[1] = firstNnum;
	for (int i = 0; ; i++)
	{
		v[2] = 0;
		if (Fibonacci(staNum - 1, v[2]) - Fibonacci(2, v[2]) + firstNnum == outNum)	break;
	}
	int outcome = Fibonacci(need, v[2]) - Fibonacci(2, v[2]) + firstNnum;
	printf("%d", outcome);
}
