#include<stdio.h>

int main()
{
	int x1, y1, x2, y2;
	int  x3, y3, x4, y4;
	scanf("%d%d%d%d",&x1,&y1,&x2,&y2);
	scanf("%d%d%d%d",&x3,&y3,&x4,&y4);
	int minX=x1;
	if (x3<minX)
	minX=x3;
	int minY=y1;
	if(y3<minY)
	minY=y3;
	int maxX=x2;
	if (x4>maxX)
	maxX=x4;
	int maxY=y2;
	if(y4>maxY)
	maxY=y4;

	int dai=maxX-minX;
	int rong=maxY-minY;
	int canh;
	if( dai>rong)
	canh=dai;
	else
	canh=rong;
	int dientich=canh*canh;
	printf("%d", dientich);
	return 0;
	
	
}
