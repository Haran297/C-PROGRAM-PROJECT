#include <stdio.h>
int main()
{
	int f=15,flag=0;
	int arr[3][3]= {{1,2,3,},{4,5,6},{7,8,9}};
	for(int i=0; i<3; i++) {
		for(int j=0; j<3; j++) {
			if(f==arr[i][j]) {
				flag=1;
				break;
			}

		}
	}

	if(flag)
		printf("yes");
} else {
	printf("no");
}
}