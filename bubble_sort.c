#include <stdio.h>
#include <stdlib.h>

/* 冒泡排序：相邻元素比较并交换，较大者逐渐“冒泡”到末尾 */
void bubble_sort(int arr[], int n) {
    for (int i = 0; i < n - 1; i++) {
        int swapped = 0; /* 优化：若本轮无交换，说明已有序 */
        for (int j = 0; j < n - 1 - i; j++) {
            if (arr[j] > arr[j + 1]) {
                int temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
                swapped = 1;
            }
        }
        if (!swapped) {
            break;
        }
    }
}

void print_array(const int arr[], int n) {
    for (int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");
}

int main(void) {
    int n;

    printf("请输入元素个数: ");
    if (scanf("%d", &n) != 1) {
        printf("元素个数输入无效\n");
        return 1;
    }

    int *arr = (int *)malloc((size_t)n * sizeof(int));
    if (arr == NULL) {
        printf("内存分配失败\n");
        return 1;
    }

    printf("请输入 %d 个整数（空格分隔）:\n", n);
    for (int i = 0; i < n; i++) {
        if (scanf("%d", &arr[i]) != 1) {
            printf("第 %d 个数字输入无效\n", i + 1);
            free(arr);
            return 1;
        }
    }

    printf("排序前: ");
    print_array(arr, n);

    bubble_sort(arr, n);

    printf("排序后: ");
    print_array(arr, n);

    free(arr);
    return 0;
}
