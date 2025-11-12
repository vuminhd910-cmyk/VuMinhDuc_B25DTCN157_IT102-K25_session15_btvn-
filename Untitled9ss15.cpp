#include <stdio.h>
#include <limits.h>  
int countFrequency(int arr[], int n, int target) {
    int count = 0;
    for (int i = 0; i < n; i++) {
        if (arr[i] == target) {
            count++;
        }
    }
    return count;
}

 
int findLeastFrequentElement(int arr[], int n) {
    if (n <= 0) {
        
        printf("Mang rong hoac khong hop le.\n");
        return -1; 
    }

    int minFrequency = INT_MAX;  
    int leastFrequentElement = arr[0];  

     
    for (int i = 0; i < n; i++) {
        int currentElement = arr[i];
        
         
        int currentFrequency = countFrequency(arr, n, currentElement);

         
        if (currentFrequency < minFrequency) {
             
            minFrequency = currentFrequency;
            leastFrequentElement = currentElement;
        }
       
    }

    return leastFrequentElement;
}

 
int main() {
    int arr1[] = {1, 3, 2, 4, 3, 1, 2, 1, 5};
    int n1 = sizeof(arr1) / sizeof(arr1[0]);

    printf("Mang 1: {1, 3, 2, 4, 3, 1, 2, 1, 5}\n");
    int result1 = findLeastFrequentElement(arr1, n1);
    printf("Phan tu xuat hien it nhat (dau tien) la: %d\n", result1); 
    
    printf("---\n");

    int arr2[] = {10, 20, 30, 10, 20, 40};
    int n2 = sizeof(arr2) / sizeof(arr2[0]);

    printf("Mang 2: {10, 20, 30, 10, 20, 40}\n");
    int result2 = findLeastFrequentElement(arr2, n2);
    printf("Phan tu xuat hien it nhat (dau tien) la: %d\n", result2); 
     
    return 0;
}
