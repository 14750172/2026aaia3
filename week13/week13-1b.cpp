// week13-1b.cpp SOIT108_Advance_011
#include <iostream>
using namespace std;
int main(){
	int n;
	scanf("%d",&n);
	int ss = n % 60;
	int mm = n / 60 % 60;
	int hh = n / 60 / 60;
	cout.fill('0');
	cout.width(2);
	cout << hh;
	cout << ":";
	cout.fill('0');
	cout.width(2);
	cout << mm;
	cout << ":";
	cout.fill('0');
	cout.width(2);
	cout << ss;
}
