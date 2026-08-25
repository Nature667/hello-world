 #include <stdio.h>

int main()
{
	int n ;
	int f =1;
	scanf("%d",&n); 	
		
	while(n>0){
	f*=n; 		
	n--;
	}
	/* for 循环实现阶乘的示例，使用新的循环变量 i，不改变原始变量 n。
	   如果后续代码还需要使用 n 的原值，请先保存：
	       int temp = n;
	       for (int i = 2; i <= temp; ++i) {
	           f *= i;
	       }
	   如果不需要保留 n 的原值，则可以直接使用 n：
	       for (int i = 2; i <= n; ++i) {
	           f *= i;
	       }
	*/
	printf("%d",f);
	return 0;
}
