#include<stdio.h>
int main() {
	int arr1[]= {1,2,3,4,5,6};
	int arr2[50];
	int arr3[50],j=0;
	int l=sizeof (arr1)/sizeof(arr1[0]);
	for(int i=0; i<l; i++) {


		if(arr1[i]%2==0) {
			arr2[j]=arr1[i];
			j++;
		}

	}
	for(int i=0; i<l; i++) {



		if(arr1[i]%2==0) {

			j--;
			arr1[i]=arr2[j];

		}
	}
	for (int i = 0; i < l; i++) {
		printf("%d", arr1[i]);
		if (i < l - 1) {
			printf(",");

		}
	}
	return 0;
}


