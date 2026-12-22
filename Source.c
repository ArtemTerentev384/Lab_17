#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <locale.h>

void sort_bubble(int* ptrarr, int n);
void sort_kokteil(int* ptrarr, int n);
void sort_select(int* ptrarr, int n);
void sort_insert(int* ptrarr, int n);

void fill_array(int* arr, int n);
void print_array(int* arr, int n);
void copy_array(int* src, int* dst, int n);
void NumberOne();

void sort_bubbleTwo(int* ptrarr, int n);
void sort_kokteilTwo(int* ptrarr, int n);
void sort_selectTwo(int* ptrarr, int n);
void sort_insertTwo(int* ptrarr, int n);

int* full_arrayTwo(int* ptrarr, int size);
int put_arrayTwo(int* ptrarr, int size);

void copy_arrayTwo(int* src, int* dst, int size);
void NumberTwo();


void sort_bubbleThree(int* ptrarr, int n);
void sort_kokteilThree(int* ptrarr, int n);
void sort_selectThree(int* ptrarr, int n);
void sort_insertThree(int* ptrarr, int n);
void generate_data(int* arr, int n, int type);
double measure_sort(void (*sort_func)(int*, int), int* original, int n, int runs);
const char* get_type_name(int type);
void HomeWork();

#define TYPE_RANDOM 0
#define TYPE_PARTIAL 1
#define TYPE_REVERSE 2
#define TYPE_ALMOST 3


int main() {
    setlocale(LC_ALL, "Russian");
    //NumberOne();
    //NumberTwo();
    HomeWork();

    return 0;
}

void fill_array(int* arr, int n) {
    for (int i = 0; i < n; i++) {
        arr[i] = rand() % 200 - 100;
    }
}

void print_array(int* arr, int n) {
    for (int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");
}

void copy_array(int* src, int* dst, int n) {
    for (int i = 0; i < n; i++) {
        dst[i] = src[i];
    }
}

void sort_bubble(int* ptrarr, int n) {
    int left = 0;
    int right = n - 1;
    int x;

    while (left <= right) {
        for (int i = left; i < right; i++) {
            if (ptrarr[i] > ptrarr[i + 1]) {
                x = ptrarr[i];
                ptrarr[i] = ptrarr[i + 1];
                ptrarr[i + 1] = x;
            }
        }
        right = right - 1;

        for (int i = right; i > left; i--) {
            if (ptrarr[i] < ptrarr[i - 1]) {
                x = ptrarr[i];
                ptrarr[i] = ptrarr[i - 1];
                ptrarr[i - 1] = x;
            }
        }
        left = left + 1;
    }
}

void sort_kokteil(int* ptrarr, int n) {
    int left = 0;
    int right = n - 1;
    int x;

    while (left <= right) {
        for (int i = left; i < right; i++) {
            if (ptrarr[i] > ptrarr[i + 1]) {
                x = ptrarr[i];
                ptrarr[i] = ptrarr[i + 1];
                ptrarr[i + 1] = x;
            }
        }
        right--;

        for (int i = right; i > left; i--) {
            if (ptrarr[i] < ptrarr[i - 1]) {
                x = ptrarr[i];
                ptrarr[i] = ptrarr[i - 1];
                ptrarr[i - 1] = x;
            }
        }
        left++;
    }
}

void sort_select(int* ptrarr, int n) {
    int imax;
    int temp;

    for (int i = 0; i < n - 1; i++) {
        imax = i;
        for (int j = i + 1; j < n; j++) {
            if (ptrarr[j] > ptrarr[imax]) {
                imax = j;
            }
        }
        temp = ptrarr[i];
        ptrarr[i] = ptrarr[imax];
        ptrarr[imax] = temp;
    }
}

void sort_insert(int* ptrarr, int n) {
    int temp, j;

    for (int i = 1; i < n; i++) {
        temp = ptrarr[i];
        j = i - 1;

        while (j >= 0 && ptrarr[j] > temp) {
            ptrarr[j + 1] = ptrarr[j];
            j--;
        }
        ptrarr[j + 1] = temp;
    }
}

void NumberOne() {
    srand((unsigned int)time(NULL));

    int n;
    printf("Введите размер массива: ");
    if (scanf_s("%d", &n) != 1 || n <= 0) {
        puts("Ошибка ввода размера");
        return -1;
    }

    int* original = (int*)malloc(n * sizeof(int));
    int* arr = (int*)malloc(n * sizeof(int));
    if (original == NULL || arr == NULL) {
        puts("error memory");
        free(original);
        free(arr);
        return -1;
    }

    fill_array(original, n);
    printf("\nИсходный массив:\n");
    print_array(original, n);

    copy_array(original, arr, n);
    sort_bubble(arr, n);
    printf("\nа) Пузырьковая сортировка:\n");
    print_array(arr, n);

    copy_array(original, arr, n);
    sort_kokteil(arr, n);
    printf("\nб) Шейкерная сортировка:\n");
    print_array(arr, n);

    copy_array(original, arr, n);
    sort_select(arr, n);
    printf("\nв) Сортировка простым выбором:\n");
    print_array(arr, n);

    copy_array(original, arr, n);
    sort_insert(arr, n);
    printf("\nг) Сортировка вставками:\n");
    print_array(arr, n);

    free(original);
    free(arr);
}

int* full_arrayTwo(int* ptrarr, int size) {
    for (int i = 0; i < size; i++) {
        ptrarr[i] = rand() % 2000 - 1000; 
    }
    return ptrarr;
}

int put_arrayTwo(int* ptrarr, int size) {
    if (ptrarr == NULL) return -1;
    for (int i = 0; i < size; i++) {
        printf("%d ", ptrarr[i]);
    }
    printf("\n");
    return 0;
}

void copy_arrayTwo(int* src, int* dst, int size) {
    for (int i = 0; i < size; i++) {
        dst[i] = src[i];
    }
}

void sort_bubbleTwo(int* ptrarr, int n) {
    int left = 0;
    int right = n - 1;
    int x;

    while (left <= right) {
        for (int i = left; i < right; i++) {
            if (ptrarr[i] > ptrarr[i + 1]) {
                x = ptrarr[i];
                ptrarr[i] = ptrarr[i + 1];
                ptrarr[i + 1] = x;
            }
        }
        right = right - 1;

        for (int i = right; i > left; i--) {
            if (ptrarr[i] < ptrarr[i - 1]) {
                x = ptrarr[i];
                ptrarr[i] = ptrarr[i - 1];
                ptrarr[i - 1] = x;
            }
        }
        left = left + 1;
    }
}

void sort_kokteilTwo(int* ptrarr, int n) {
    int left = 0;
    int right = n - 1;
    int x;

    while (left <= right) {
        for (int i = left; i < right; i++) {
            if (ptrarr[i] > ptrarr[i + 1]) {
                x = ptrarr[i];
                ptrarr[i] = ptrarr[i + 1];
                ptrarr[i + 1] = x;
            }
        }
        right--;

        for (int i = right; i > left; i--) {
            if (ptrarr[i] < ptrarr[i - 1]) {
                x = ptrarr[i];
                ptrarr[i] = ptrarr[i - 1];
                ptrarr[i - 1] = x;
            }
        }
        left++;
    }
}

void sort_selectTwo(int* ptrarr, int n) {
    int imax;
    int temp;

    for (int i = 0; i < n - 1; i++) {
        imax = i;
        for (int j = i + 1; j < n; j++) {
            if (ptrarr[j] > ptrarr[imax]) {
                imax = j;
            }
        }
        temp = ptrarr[i];
        ptrarr[i] = ptrarr[imax];
        ptrarr[imax] = temp;
    }
}

void sort_insertTwo(int* ptrarr, int n) {
    int temp, j;

    for (int i = 1; i < n; i++) {
        temp = ptrarr[i];
        j = i - 1;

        while (j >= 0 && ptrarr[j] > temp) {
            ptrarr[j + 1] = ptrarr[j];
            j--;
        }
        ptrarr[j + 1] = temp;
    }
}

void NumberTwo() {
    srand((unsigned int)time(NULL));

    int size;
    printf("Введите размер массива: ");
    if (scanf_s("%d", &size) != 1 || size <= 0) {
        puts("Ошибка ввода размера");
        return -1;
    }

    int* ptrarr = (int*)malloc(size * sizeof(int));
    int* work_arr = (int*)malloc(size * sizeof(int));
    if (ptrarr == NULL || work_arr == NULL) {
        puts("error memory");
        free(ptrarr);
        free(work_arr);
        return -1;
    }

    full_array(ptrarr, size);

    printf("\nИсходный массив:\n");
    put_array(ptrarr, size);

    clock_t t;
    double time_spent;

    copy_array(ptrarr, work_arr, size);
    t = clock();
    sort_bubble(work_arr, size);
    time_spent = (double)(clock() - t) / CLOCKS_PER_SEC;
    printf("\nВремя пузырьковой сортировки: %.6f сек.\n", time_spent);
    put_array(work_arr, size);

    copy_array(ptrarr, work_arr, size);
    t = clock();
    sort_kokteil(work_arr, size);
    time_spent = (double)(clock() - t) / CLOCKS_PER_SEC;
    printf("\nВремя шейкерной сортировки: %.6f сек.\n", time_spent);
    put_array(work_arr, size);

    copy_array(ptrarr, work_arr, size);
    t = clock();
    sort_select(work_arr, size);
    time_spent = (double)(clock() - t) / CLOCKS_PER_SEC;
    printf("\nВремя сортировки простым выбором: %.6f сек.\n", time_spent);
    put_array(work_arr, size);

    copy_array(ptrarr, work_arr, size);
    t = clock();
    sort_insert(work_arr, size);
    time_spent = (double)(clock() - t) / CLOCKS_PER_SEC;
    printf("\nВремя сортировки вставками: %.6f сек.\n", time_spent);
    put_array(work_arr, size);

    free(ptrarr);
    free(work_arr);
}

#include <stdio.h>
#include <stdlib.h>
#include <time.h>


void generate_data(int* arr, int n, int type) {
    for (int i = 0; i < n; i++) {
        arr[i] = rand() % 10000;
    }

    if (type == TYPE_PARTIAL) {
        sort_insert(arr, n);
        int swap_count = n / 4;
        for (int i = 0; i < swap_count; i++) {
            int idx1 = rand() % n;
            int idx2 = rand() % n;
            int temp = arr[idx1];
            arr[idx1] = arr[idx2];
            arr[idx2] = temp;
        }
    }
    else if (type == TYPE_REVERSE) {
        sort_insert(arr, n);
        for (int i = 0; i < n / 2; i++) {
            int temp = arr[i];
            arr[i] = arr[n - 1 - i];
            arr[n - 1 - i] = temp;
        }
    }
    else if (type == TYPE_ALMOST) {
        sort_insert(arr, n);
        for (int i = 0; i < n - 5; i += 10) {
            int temp = arr[i];
            arr[i] = arr[i + 5];
            arr[i + 5] = temp;
        }
    }
}

double measure_sort(void (*sort_func)(int*, int), int* original, int n, int runs) {
    int* copy = (int*)malloc(n * sizeof(int));
    if (copy == NULL) return -1.0;

    double total_time = 0.0;

    for (int r = 0; r < runs; r++) {
        for (int i = 0; i < n; i++) {
            copy[i] = original[i];
        }

        clock_t start = clock();
        sort_func(copy, n);
        clock_t end = clock();

        total_time += (double)(end - start) / CLOCKS_PER_SEC;
    }

    free(copy);
    return total_time / runs;
}

const char* get_type_name(int type) {
    switch (type) {
    case TYPE_RANDOM: return "Случайный";
    case TYPE_PARTIAL: return "Частично упорядоченный";
    case TYPE_REVERSE: return "Обратно отсортированный";
    case TYPE_ALMOST: return "Почти отсортированный";
    default: return "Неизвестный";
    }
}

void sort_bubbleThree(int* ptrarr, int n) {
    int left = 0, right = n - 1, x;
    while (left <= right) {
        for (int i = left; i < right; i++) {
            if (ptrarr[i] > ptrarr[i + 1]) {
                x = ptrarr[i]; ptrarr[i] = ptrarr[i + 1]; ptrarr[i + 1] = x;
            }
        }
        right--;
        for (int i = right; i > left; i--) {
            if (ptrarr[i] < ptrarr[i - 1]) {
                x = ptrarr[i]; ptrarr[i] = ptrarr[i - 1]; ptrarr[i - 1] = x;
            }
        }
        left++;
    }
}

void sort_kokteilThree(int* ptrarr, int n) {
    int left = 0, right = n - 1, x;
    while (left <= right) {
        for (int i = left; i < right; i++) {
            if (ptrarr[i] > ptrarr[i + 1]) {
                x = ptrarr[i]; ptrarr[i] = ptrarr[i + 1]; ptrarr[i + 1] = x;
            }
        }
        right--;
        for (int i = right; i > left; i--) {
            if (ptrarr[i] < ptrarr[i - 1]) {
                x = ptrarr[i]; ptrarr[i] = ptrarr[i - 1]; ptrarr[i - 1] = x;
            }
        }
        left++;
    }
}

void sort_selectThree(int* ptrarr, int n) {
    int imax, temp;
    for (int i = 0; i < n - 1; i++) {
        imax = i;
        for (int j = i + 1; j < n; j++) {
            if (ptrarr[j] > ptrarr[imax]) imax = j;
        }
        temp = ptrarr[i]; ptrarr[i] = ptrarr[imax]; ptrarr[imax] = temp;
    }
}

void sort_insertThree(int* ptrarr, int n) {
    int temp, j;
    for (int i = 1; i < n; i++) {
        temp = ptrarr[i];
        j = i - 1;
        while (j >= 0 && ptrarr[j] > temp) {
            ptrarr[j + 1] = ptrarr[j];
            j--;
        }
        ptrarr[j + 1] = temp;
    }
}

void HomeWork() {
    srand((unsigned int)time(NULL));

    int sizes[] = { 100, 1000, 10000 };
    int num_sizes = sizeof(sizes) / sizeof(sizes[0]);
    int types[] = { TYPE_RANDOM, TYPE_PARTIAL, TYPE_REVERSE, TYPE_ALMOST };
    int num_types = sizeof(types) / sizeof(types[0]);

    printf("=====================================================================================\n");
    printf("| %-12s | %-6s | %-28s | %-12s | %-12s |\n", "Алгоритм", "Размер", "Тип данных", "Время (с)", "Относ. скор.");
    printf("=====================================================================================\n");

    for (int s = 0; s < num_sizes; s++) {
        int n = sizes[s];
        int runs = (n <= 1000) ? 50 : 10;

        int* original = (int*)malloc(n * sizeof(int));
        if (original == NULL) {
            puts("Ошибка памяти");
            return -1;
        }

        for (int t = 0; t < num_types; t++) {
            int current_type = types[t];
            generate_data(original, n, current_type);

            double time_bubble = measure_sort(sort_bubble, original, n, runs);
            double time_kokteil = measure_sort(sort_kokteil, original, n, runs);
            double time_select = measure_sort(sort_select, original, n, runs);
            double time_insert = measure_sort(sort_insert, original, n, runs);

            double min_time = time_bubble;
            if (time_kokteil < min_time) min_time = time_kokteil;
            if (time_select < min_time) min_time = time_select;
            if (time_insert < min_time) min_time = time_insert;
            if (min_time <= 0) min_time = 0.000001; // Защита от деления на ноль

            printf("| %-12s | %-6d | %-28s | %-12.6f | %-12.2f |\n", "Пузырьковая", n, get_type_name(current_type), time_bubble, time_bubble / min_time);
            printf("| %-12s | %-6d | %-28s | %-12.6f | %-12.2f |\n", "Коктейльная", n, get_type_name(current_type), time_kokteil, time_kokteil / min_time);
            printf("| %-12s | %-6d | %-28s | %-12.6f | %-12.2f |\n", "Выбором", n, get_type_name(current_type), time_select, time_select / min_time);
            printf("| %-12s | %-6d | %-28s | %-12.6f | %-12.2f |\n", "Вставками", n, get_type_name(current_type), time_insert, time_insert / min_time);
            printf("-------------------------------------------------------------------------------------\n");
        }
        free(original);
    }
}