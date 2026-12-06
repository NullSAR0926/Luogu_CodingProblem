#include <iostream>
#include <string>
#include <iomanip>

using namespace std;

int getFixedNum(string n)
{
	int num = 0;
	for (size_t i = 0; i < n.size(); i++)
	{
		int ulnum = n[i] - '0';
		for (size_t j = 0; j < n.size() - i - 1; j++){	ulnum *= 10;	}
		num += ulnum;
	}
	return num;
}

int main()
{
	string n;	cin >>n;
	char x;	int spacePos = 0, numPosf = 0, numPose = 0;
	int fixedNum = 0; int xNum = 0;
	for (size_t i = 0; i < n.size(); i++)
	{	if ((n.at(i) > '9' || n.at(i) < '0') && n.at(i) != '-' && n.at(i) != '+' && n.at(i) != '='){	x = n.at(i);	break;	}	}
	for (size_t i = 0; i < n.size(); i++)
	{	if (n[i] == '='){	spacePos = i;	break;	}	}
//处理空格前的数据
	for (int i = 0; i < spacePos; i++)
	{
		if (i == 0 && n[0] == x){	xNum += 1;	continue;	}
		if (n[i] == x && n[i - 1] == '-'){	xNum -= 1;	continue;}
		else if (n[i] == x && n[i - 1] == '+'){	xNum += 1;	continue;	}
		if (!(n[i] <= '9' && n[i] >= '0'))	continue;
		if (n[i] <= '9' && n[i] >= '0')
		{
			numPosf = i;	numPose = numPosf + 1;
			for (i = numPosf + 1; ; i++)
			{	if (!(n[i] <= '9' && n[i] >= '0')){	numPose = i;	break;	}	}
		}
		if (numPosf == 0)
		{
			if (n[numPose] == x){	xNum += getFixedNum(n.substr(numPosf, numPose - numPosf));	}
			else{	fixedNum += getFixedNum(n.substr(numPosf, numPose - numPosf));	}
		}
		else
		{
			if (n[numPosf - 1] == '-')
			{
				if (n[numPose] == x){	xNum -= getFixedNum(n.substr(numPosf, numPose - numPosf));	}
				else{	fixedNum -= getFixedNum(n.substr(numPosf, numPose - numPosf));	}
			}
			else
			{
				if (n[numPose] == x){	xNum += getFixedNum(n.substr(numPosf, numPose - numPosf));	}
				else{	fixedNum += getFixedNum(n.substr(numPosf, numPose - numPosf));	}				
			}
		}
	}
//处理空格后的数据
	for (size_t i = spacePos + 1; i < n.size(); i++)
	{
		if (n[i] == x && (n[i - 1] == '=' || n[i - 1] == '+')){	xNum -= 1;	}
		else if (n[i] == x && n[i - 1] == '-'){	xNum += 1;	}
		if (!(n[i] <= '9' && n[i] >= '0'))	continue;
		if (n[i] <= '9' && n[i] >= '0')
		{
			numPosf = i;	numPose = numPosf + 1;
			if ((size_t)numPosf == n.size() - 1)
			{
				if (n[numPosf - 1] == '-'){	fixedNum += n[numPosf] - '0';	}
				else{	fixedNum -= n[numPosf] - '0';	}
				break;
			}
			for (i = numPosf + 1; i < n.size(); i++)
			{
				if (n[i] <= '9' && n[i] >= '0' && i == n.size() - 1)
				{	numPose = n.size();	}
				if (!(n[i] <= '9' && n[i] >= '0')){	numPose = i;	break;	}
			}
		}
		if (numPosf == spacePos + 1)
		{
			if (n[numPose] == x){	xNum -= getFixedNum(n.substr(numPosf, numPose - numPosf));	}
			else{	fixedNum -= getFixedNum(n.substr(numPosf, numPose - numPosf));	}
		}
		else
		{
			if (n[numPosf - 1] == '-')
			{
				if (n[numPose] == x){	xNum += getFixedNum(n.substr(numPosf, numPose - numPosf));	}
				else{	fixedNum += getFixedNum(n.substr(numPosf, numPose - numPosf));	}
			}
			else
			{
				if (n[numPose] == x){	xNum -= getFixedNum(n.substr(numPosf, numPose - numPosf));	}
				else{	fixedNum -= getFixedNum(n.substr(numPosf, numPose - numPosf));	}				
			}
		}
	}
	if (fixedNum == 0){	cout <<x <<"=0.000";	return 0;	}
	double fixedRes = -fixedNum, xRes = xNum;
	if (abs(fixedRes / xRes) < 0.0005){	cout <<x <<"=0.000";	return 0;	}
	cout <<x <<"=";
	cout <<fixed <<setprecision(3) <<fixedRes / xRes;
}
