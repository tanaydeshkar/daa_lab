#include<stdio.h>


void read1(int a[], int n){
	printf("Enter %d elements : ", n);
	for (int i=0 ; i<n ; i++){
		scanf("%d", &a[i]);
	}
}

void bubbleSort(int a[], int n){
	int i, j;
	for (i = 0 ; i < n ; i++){
		for(j = 0 ; j<n ; j++){
			if (a[i] < a[j]){
				int t = a[i];
				a[i] = a[j];
				a[j] = t;
			}
		}
	}
}

void display(int a[], int n){
	for (int i = 0 ; i < n ; i++){
		printf("%d ", a[i]);
	}
	printf("\n");
}

int binarySearch(int arr[], int low, int high, int key){ 
	if(low>high)
		return -1;

	int mid = (low+high)/2;

	if(arr[mid] == key)
		return mid;

	else if (key < arr[mid])
		return binarySearch(arr, low, mid-1, key);
	else
		return binarySearch(arr, mid+1, high, key);
}
