#include<stdio.h>
int main() {
	int arr[]= {0,1,2,3,4};
	int len=sizeof(arr)/sizeof(arr[0]);
	for(int i=0; i<len-1; i++) {
		if(arr[i]==0) {
			int temp=arr[i];
			arr[i]=arr[i+1];
			arr[i+1]=temp;
		}
	}
	for(int i=0; i<len; i++) {
		 printf("%d ",arr[i]);
		}
	
	return 0;
}