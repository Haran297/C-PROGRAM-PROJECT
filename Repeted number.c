#include<stdio.h> // repeated number
int main() {
	int arr[]= {1,2,1,2,3,3};
	int size=sizeof(arr)/sizeof(arr[2]);
	for(int i=0; i<size; i++) {
		int f=0;
		for(int j=i+1; j<size; j++) {
			if(arr[i]==arr[j]) {
				f++;

			}
		}
		if(f==1) {
			printf("%d ",arr[i]);
		}
	}
	return 0;
}