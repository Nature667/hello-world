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
	/* for 循环的应用 */
	printf("%d",f);
	return 0;
}
