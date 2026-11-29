#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

class Stu
{
public:
	Stu(int stuN ,int cn, int ma, int en, int allM)
	{
		this->stuNum = stuN;
		this->cnMark = cn;
		this->enMark = en;
		this->maMark = ma;
		this->allMark = allM;
	}
	int stuNum;
	int cnMark;
	int maMark;
	int enMark;
	int allMark;
};
class StuCompare
{
public:
	bool operator()(const Stu &st1, const Stu &st2)
	{
		if (st1.allMark > st2.allMark)
		{
			return true;
		}
		else if (st1.cnMark > st2.cnMark && st1.allMark == st2.allMark)
		{
			return true;
		}
		else if (st1.cnMark == st2.cnMark && st1.allMark == st2.allMark && st1.stuNum < st2.stuNum)
		{
			return true;
		}
		return false;
	}
};

int main()
{
	int stuNUm = 0;
	cin >>stuNUm;
	vector<Stu> allStu;
	for (int i = 1; i <= stuNUm; i++)
	{
		int cn, ma, en;
		cin >>cn >>ma >>en;
		int allMa = cn + ma + en;
		Stu st(i, cn, ma, en, allMa);
		allStu.push_back(st);
	}
	sort(allStu.begin(), allStu.end(), StuCompare());
	for (int i = 0; i < 5; i++)
	{
		cout <<allStu[i].stuNum <<" " <<allStu[i].allMark <<endl;
	}
}
