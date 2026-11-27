#include<stdio.h>
int main(){
	int n;
	scanf("%d",&n);
	while(n--){
		long long i;
		scanf("%lld",&i);
		printf("%.15f\n",1.0/i);
	}
	return 0;
}
