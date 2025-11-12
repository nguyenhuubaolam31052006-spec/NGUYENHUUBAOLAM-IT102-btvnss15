#include<stdio.h>
#include<math.h>
int hieu(int a,int b){
	int sum ;
	sum = abs(a-b);
	return sum;
}
int main(){
	int a,b;
	printf("Nhap a:");
	scanf("%d",&a);
	printf("Nhap b :");
	scanf("%d",&b);
	printf("Chenh lech : %d",hieu(a,b));
	return 0;
}
