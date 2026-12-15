#include <stdio.h>
int main()
{
	int i,j;
	int arr[]= {7,2,1,3,4,5};
	int l=sizeof(arr)/sizeof(arr[0]);
	for(int i=0; i<l; i++) {
		for(int j=i+1; j<l; j++) {
			if(arr[i]<arr[j]) {

				int temp=arr[i];
				arr[i]=arr[j];
				arr[j]=temp;
			}
		}

	printf("%d ",arr[i]);
	}

}