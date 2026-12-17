#include<stdio.h>
int main() {
	int arr1[1000];

	int arr2[1000];
	int n,j=0;
	 printf("How many numbers do you want to enter? ");
    scanf("%d", &n);
printf("enter the numbers:");
for(int i=0;i<n;i++){
    scanf("%d",&arr1[i]);
}
	for(int i=0; i<n; i++) {
		if(arr1[i]%2==0) {
			arr2[j]=arr1[i];
			j++;
		}}
	for(int i=0; i<n; i++) {
		if(arr1[i]%2==0) {
			j--;
			arr1[i]=arr2[j];
		}}
	for (int i = 0; i < n; i++) {
		printf("%d", arr1[i]);
		if (i < n - 1) {
			printf(",");

		}
	}
	return 0;
}


