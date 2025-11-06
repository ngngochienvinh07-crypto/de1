#include <stdio.h>

int main() {
    int arr[100];
    int n = 0;
    int choice;
    char cont;
    int sorted = 0; // 0 = chưa sắp xếp, 1 = đã sắp xếp

    do {
        printf("\n========== MENU ==========\n");
        printf("1. Nhap gia tri n phan tu vao mang\n");
        printf("2. In cac phan tu cua mang\n");
        printf("3. Tinh tong va trung binh cong cac phan tu\n");
        printf("4. Sap xep mang tang dan (Bubble Sort)\n");
        printf("5. Sap xep mang giam dan (Selection Sort)\n");
        printf("6. Sap xep mang tang dan (Insertion Sort)\n");
        printf("7. Tim kiem phan tu theo gia tri nhap\n");
        printf("8. Xoa phan tu theo chi so\n");
        printf("9. Chen phan tu vao chi so chi dinh\n");
        printf("10. Xoa cac phan tu co gia tri chi dinh\n");
        printf("0. Thoat\n");
        printf("==========================\n");
        printf("Nhap lua chon: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1: {
                printf("Nhap so phan tu n (n <= 100): ");
                scanf("%d", &n);
                if (n > 100 || n <= 0) {
                    printf("So phan tu khong hop le!\n");
                    n = 0;
                } else {
                    for (int i = 0; i < n; i++) {
                        printf("arr[%d] = ", i);
                        scanf("%d", &arr[i]);
                    }
                    sorted = 0;
                }
                break;
            }

            case 2: {
                if (n == 0) printf("Mang rong!\n");
                else {
                    printf("Cac phan tu trong mang: ");
                    for (int i = 0; i < n; i++)
                        printf("%d ", arr[i]);
                    printf("\n");
                }
                break;
            }

            case 3: {
                if (n == 0) printf("Mang rong!\n");
                else {
                    int sum = 0;
                    for (int i = 0; i < n; i++) sum += arr[i];
                    printf("Tong = %d, Trung binh cong = %.2f\n", sum, (float)sum / n);
                }
                break;
            }

            case 4: { // Bubble Sort tăng dần
                for (int i = 0; i < n - 1; i++)
                    for (int j = 0; j < n - i - 1; j++)
                        if (arr[j] > arr[j + 1]) {
                            int temp = arr[j];
                            arr[j] = arr[j + 1];
                            arr[j + 1] = temp;
                        }
                printf("Da sap xep tang dan (Bubble Sort).\n");
                sorted = 1;
                break;
            }

            case 5: { // Selection Sort giảm dần
                for (int i = 0; i < n - 1; i++) {
                    int max_idx = i;
                    for (int j = i + 1; j < n; j++)
                        if (arr[j] > arr[max_idx]) max_idx = j;
                    int temp = arr[i];
                    arr[i] = arr[max_idx];
                    arr[max_idx] = temp;
                }
                printf("Da sap xep giam dan (Selection Sort).\n");
                sorted = 1;
                break;
            }

            case 6: { // Insertion Sort tăng dần
                for (int i = 1; i < n; i++) {
                    int key = arr[i];
                    int j = i - 1;
                    while (j >= 0 && arr[j] > key) {
                        arr[j + 1] = arr[j];
                        j--;
                    }
                    arr[j + 1] = key;
                }
                printf("Da sap xep tang dan (Insertion Sort).\n");
                sorted = 1;
                break;
            }

            case 7: { // Tìm kiếm
                int x;
                printf("Nhap gia tri can tim: ");
                scanf("%d", &x);
                int found = -1;

                if (!sorted) { // Linear Search
                    for (int i = 0; i < n; i++)
                        if (arr[i] == x) {
                            found = i;
                            break;
                        }
                    if (found != -1) printf("Tim thay tai vi tri %d (Linear Search)\n", found);
                    else printf("Khong tim thay phan tu!\n");
                } else { // Binary Search
                    int left = 0, right = n - 1;
                    while (left <= right) {
                        int mid = (left + right) / 2;
                        if (arr[mid] == x) {
                            found = mid;
                            break;
                        } else if (arr[mid] < x)
                            left = mid + 1;
                        else
                            right = mid - 1;
                    }
                    if (found != -1) printf("Tim thay tai vi tri %d (Binary Search)\n", found);
                    else printf("Khong tim thay phan tu!\n");
                }
                break;
            }

            case 8: { // Xóa theo chỉ số
                int index;
                printf("Nhap chi so muon xoa: ");
                scanf("%d", &index);
                if (index < 0 || index >= n)
                    printf("Chi so khong hop le!\n");
                else {
                    for (int i = index; i < n - 1; i++)
                        arr[i] = arr[i + 1];
                    n--;
                    printf("Da xoa phan tu tai chi so %d.\n", index);
                }
                break;
            }

            case 9: { // Chèn phần tử
                int index, value;
                printf("Nhap chi so muon chen: ");
                scanf("%d", &index);
                printf("Nhap gia tri muon chen: ");
                scanf("%d", &value);
                if (index < 0 || index > n || n >= 100)
                    printf("Khong the chen!\n");
                else {
                    for (int i = n; i > index; i--)
                        arr[i] = arr[i - 1];
                    arr[index] = value;
                    n++;
                    printf("Da chen %d vao chi so %d.\n", value, index);
                }
                break;
            }

            case 10: { // Xóa tất cả phần tử có giá trị x
                int x, count = 0;
                printf("Nhap gia tri muon xoa: ");
                scanf("%d", &x);
                for (int i = 0; i < n; ) {
                    if (arr[i] == x) {
                        for (int j = i; j < n - 1; j++)
                            arr[j] = arr[j + 1];
                        n--;
                        count++;
                    } else i++;
                }
                printf("Da xoa %d phan tu co gia tri %d.\n", count, x);
                break;
            }

            case 0:
                printf("Thoat chuong trinh.\n");
                return 0;

            default:
                printf("Lua chon khong hop le!\n");
        }

        printf("Ban co muon tiep tuc? (Y/N): ");
        scanf(" %c", &cont);

    } while (cont == 'Y' || cont == 'y');

    return 0;
}
