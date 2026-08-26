
	#include <stdio.h>
	 int main()
{
    int x;
	int mask=1;
	
    scanf("%d",&x);
    while(x>9){
		x/=10;
		mask*=10;
	}
    printf("%d",mask);
    return 0;
}
