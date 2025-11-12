#include <stdio.h>
    int phanTuXuatHienItNhat(int arr[], int n) {
    int minCount = n + 1; // kh?i t?o s? l?n xu?t hi?n nh? nh?t (l?n hõn m?i giá tr? có th?)
    int element = arr[0]; // ph?n t? xu?t hi?n ít nh?t

    for (int i = 0; i < n; i++) {
        int count = 0;

        for (int j = 0; j < n; j++) {
            if (arr[i] == arr[j])
                count++;
        }

        if (count < minCount) {
            minCount = count;
            element = arr[i];
        }
    }

    return element;
}

int demSoLan(int arr[], int n, int x) {
    int count = 0;
    for (int i = 0; i < n; i++)
        if (arr[i] == x)
            count++;
    return count;
}

int main() {
    int n;
    printf("Nhap so phan tu cua mang: ");
    scanf("%d", &n);

    int arr[n];
    printf("Nhap %d phan tu:\n", n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    int ketQua = phanTuXuatHienItNhat(arr, n);
    int soLan = demSoLan(arr, n, ketQua);

    printf("Phan tu xuat hien it nhat la: %d\n", ketQua);
    printf("So lan xuat hien: %d\n", soLan);

    return 0;
}

