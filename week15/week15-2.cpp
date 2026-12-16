// week15-2.cpp SOIT108_Advance_014
#include <iostream>
using namespace std;
int main(){
	int n;
	cin >> n;
	int ans = 0;
	for(int i=0;i<=n;i++){
		ans += 2*i + 1;
	}
	printf("f(%d)=%d",n,ans);
}
