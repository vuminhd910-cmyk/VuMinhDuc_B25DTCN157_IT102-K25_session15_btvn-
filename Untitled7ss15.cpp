#include <stdio.h>
int binarySearch(int arr[], int l, int r, int x) {
    while (l <= r) {
         
        int mid = l + (r - l) / 2;
        
         
        if (arr[mid] == x) {
            return mid;
        }
        if (arr[mid] < x) {
            l = mid + 1;
        } 
        else {
            r = mid - 1;
        }
    }
    return -1;
}
int main() {
    int arr[] = {2, 5, 8, 12, 16, 23, 38, 56, 72, 91};
    int n = sizeof(arr) / sizeof(arr[0]);
    int x1 = 23; 
    int x2 = 100;
    int result1 = binarySearch(arr, 0, n - 1, x1);
    
    if (result1 != -1) {
        printf("Gia tri %d duoc tim thay tai chi so: %d\n", x1, result1);
    } else {
        printf("Gia tri %d khong co trong mang.\n", x1);
    }
    
    
    int result2 = binarySearch(arr, 0, n - 1, x2);
    
    if (result2 != -1) {
        printf("Gia tri %d duoc tim thay tai chi so: %d\n", x2, result2);
    } else {
        printf("Gia tri %d khong co trong mang.\n", x2);
    }
    
    return 0;
}
