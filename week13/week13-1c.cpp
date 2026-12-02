// week13-1c.cpp SOIT108_Advance_011
#include <iostream>
using namespace std;
int main(){
	int n;
	cin >> n;
	int ss = n % 60;
	int mm = n / 60 % 60;
	int hh = n / 60 / 60;
	printf("%02d:%02d:%02d",hh,mm,ss);
}
