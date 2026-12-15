#include <stdio.h>
int main()
{
int arr[]={1,2,3,4,5,6,7,8,9};
int len=sizeof(arr)/sizeof(arr[0]);
//l=left,r=right
int f=7,l=0,r=len-1,mid=0,flag=0;
while(l<=r){
    mid=(l+r)/2;
if(f==arr[mid]){
    flag=1;
    break;
}    
if(f<arr[mid]){
    r=mid-1;
}else{
    l=mid+1;
}
}
if(flag==1){
    printf("yes");
}else{
    printf("no");
}
}
	