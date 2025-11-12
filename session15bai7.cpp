#include <stdio.h>
    int timKiemNhiPhan(int arr[], int n, int x) {
    int left = 0;
    int right = n - 1;

    while (left <= right) {
        int mid = (left + right) / 2;

        if (arr[mid] == x)
            return mid;

        else if (arr[mid] < x)
            left = mid + 1; 
        else
            right = mid - 1; 
    }

    return -1; 
}

int main() {
    int n, x;

    printf("Nhap so phan tu cua mang: ");
    scanf("%d", &n);

    int arr[n];
    printf("Nhap %d phan tu (theo thu tu tang dan):\n", n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    printf("Nhap phan tu can tim: ");
    scanf("%d", &x);

    int index = timKiemNhiPhan(arr, n, x);

    if (index != -1)
        printf("Phan tu %d duoc tim thay tai chi so %d\n", x, index);
    else
        printf("Khong tim thay phan tu %d trong mang.\n", x);

    return 0;
}

