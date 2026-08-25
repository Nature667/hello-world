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
	/* for(i=2;i<=n;i++){
		f*=i
	} */
	printf("%d",f);
	return 0;
}
