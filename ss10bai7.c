#include <stdio.h>

int main() {
    int n, i, left, right, mid, x, found = 0;

    
    printf("Nhap so phan tu cua mang (da sap xep tang dan): ");
    scanf("%d", &n);

    int a[n];

    
    printf("Nhap cac phan tu cua mang (tang dan):\n");
    for (i = 0; i < n; i++) {
        printf("a[%d] = ", i);
        scanf("%d", &a[i]);
    }

    
    printf("Nhap so can tim: ");
    scanf("%d", &x);

    
    left = 0;
    right = n - 1;
    while (left <= right) {
        mid = (left + right) / 2;

        if (a[mid] == x) {
            found = 1;
            break;
        } else if (a[mid] < x) {
            left = mid + 1;
        } else {
            right = mid - 1;
        }
    }

    
    if (found)
        printf("Tim thay %d tai chi so %d.\n", x, mid);
    else
        printf("Khong tim thay.\n");

    return 0;
}

