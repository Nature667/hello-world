
	#include <stdio.h>
	 int main()
{
    int x;
	int cnt=0;
	int mask=1;
	int i;
    scanf("%d",&x);
    while(x>0){
		x/=10;
		cnt++;
	}
    //printf("%d",cnt);
    for(i=1;i<cnt;i++){
    	mask*=10;
	}
    printf("%d",mask);
    
    return 0;
}