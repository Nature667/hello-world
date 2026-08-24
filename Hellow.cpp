 #include <stdio.h>

int main()
{
	int x =666;
	int f;
	
	do{
	scanf("%d",&f);
	if(f>x){
		printf("大了\n");
	}else if(f<x){
		printf("小了\n");
	}	
	}while(f!=x);
	printf("算你nb");
	
	
	return 0;
}