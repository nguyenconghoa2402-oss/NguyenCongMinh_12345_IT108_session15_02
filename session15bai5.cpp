#include <stdio.h>
    void phanTuXuatHienNhieuNhat(int arr[], int n, int *giaTri, int *soLan) {
    int maxCount = 0;
    int element = arr[0];

    for (int i = 0; i < n; i++) {
        int count = 0;

        for (int j = 0; j < n; j++) {
            if (arr[i] == arr[j]) {
                count++;
            }
        }

        if (count > maxCount) {
            maxCount = count;
            element = arr[i];
        }
    }

    *giaTri = element;
    *soLan = maxCount;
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

    int giaTri, soLan;
    phanTuXuatHienNhieuNhat(arr, n, &giaTri, &soLan);

    printf("Phan tu xuat hien nhieu nhat la: %d\n", giaTri);
    printf("So lan xuat hien: %d\n", soLan);

    return 0;
}

