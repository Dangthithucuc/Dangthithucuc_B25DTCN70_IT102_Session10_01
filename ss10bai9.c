#include <stdio.h>
#include <string.h>

#define MAX 100


typedef struct {
    int maSP;
    char tenSP[50];
    float gia;
} SanPham;


void swap(SanPham *a, SanPham *b) {
    SanPham temp = *a;
    *a = *b;
    *b = temp;
}


void bubbleSort(SanPham arr[], int n) {
    int i, j;
    for (i = 0; i < n - 1; i++) {
        int swapped = 0;
        for (j = 0; j < n - i - 1; j++) {
            if (arr[j].gia > arr[j + 1].gia) {
                swap(&arr[j], &arr[j + 1]);
                swapped = 1;
            }
        }
        if (swapped == 0)
            break; 
    }
}


int binarySearch(SanPham arr[], int n, int maTim) {
    int left = 0, right = n - 1, mid;
    while (left <= right) {
        mid = (left + right) / 2;
        if (arr[mid].maSP == maTim)
            return mid; 
        else if (arr[mid].maSP < maTim)
            left = mid + 1;
        else
            right = mid - 1;
    }
    return -1; 
}


void inDanhSach(SanPham arr[], int n) {
    printf("\n%-10s %-20s %-10s\n", "MaSP", "TenSP", "Gia");
    printf("---------------------------------------------\n");
    for (int i = 0; i < n; i++) {
        printf("%-10d %-20s %-10.2f\n", arr[i].maSP, arr[i].tenSP, arr[i].gia);
    }
}

int main() {
    SanPham ds[MAX];
    int n, i, luaChon, maTim, viTri;

    printf("Nhap so luong san pham: ");
    scanf("%d", &n);

    
    for (i = 0; i < n; i++) {
        printf("\nNhap thong tin san pham thu %d:\n", i + 1);
        printf("Ma san pham: ");
        scanf("%d", &ds[i].maSP);
        printf("Ten san pham: ");
        getchar(); 
        fgets(ds[i].tenSP, sizeof(ds[i].tenSP), stdin);
        ds[i].tenSP[strcspn(ds[i].tenSP, "\n")] = 0; 
        printf("Gia: ");
        scanf("%f", &ds[i].gia);
    }

    do {
        printf("\n=========== MENU ===========\n");
        printf("1. Hien thi danh sach san pham\n");
        printf("2. Sap xep danh sach theo gia (Bubble Sort)\n");
        printf("3. Tim kiem san pham theo ma (Binary Search)\n");
        printf("0. Thoat\n");
        printf("============================\n");
        printf("Nhap lua chon: ");
        scanf("%d", &luaChon);

        switch (luaChon) {
        case 1:
            inDanhSach(ds, n);
            break;

        case 2:
            bubbleSort(ds, n);
            printf("\nDanh sach sau khi sap xep theo gia tang dan:\n");
            inDanhSach(ds, n);
            break;

        case 3:
            printf("Nhap ma san pham can tim: ");
            scanf("%d", &maTim);
            viTri = binarySearch(ds, n, maTim);
            if (viTri != -1) {
                printf("\nTim thay san pham:\n");
                printf("MaSP: %d\nTenSP: %s\nGia: %.2f\n",
                       ds[viTri].maSP, ds[viTri].tenSP, ds[viTri].gia);
            } else {
                printf("Khong tim thay san pham co ma %d.\n", maTim);
            }
            break;

        case 0:
            printf("Thoat chuong trinh.\n");
            break;

        default:
            printf("Lua chon khong hop le. Vui long thu lai.\n");
        }

    } while (luaChon != 0);

    return 0;
}

