 #include <stdio.h>

int main()
{
	int x,f;
	scanf("%d",&x);
	int flag=(x>0)-(x<0);
	switch(flag){
		case -1:
		printf("f=-1");
		break;
		
		case 0:
		printf("f=0");
		break;
		
		case 1:
		printf("%d",2*x);
		break;
	}
	return 0;
}