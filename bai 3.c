#include<stdio.h>
#include<math.h>
int main()
{
	int n;
	scanf("%d",&n);
	while (n--)
	{
		long long m;
		scanf("%lld",&m);
		long long k=sqrt(n);
		while((k+1)*(k+1)<=n) k++;
		while (k*k>n)k--;
		printf(k*k==n? "YES\n" : "NO\n");
	}
	return 0;
}
