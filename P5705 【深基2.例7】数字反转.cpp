#include <iostream>
#include <string>
#include <algorithm>

using namespace std;

int main()
{
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	string n;
	cin >>n;
	reverse(n.begin(), n.end());
	cout <<n;
}
