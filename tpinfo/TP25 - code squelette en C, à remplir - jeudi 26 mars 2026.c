//
// TP.XXV « Autour du tri rapide, en C »
//
#include <stdio.h>
#include <stdlib.h>
#include <assert.h>
#include <stdbool.h>
#include <string.h>
#include <time.h>

///////////////
// Squelette //
///////////////

void print_array(int* t, int n) {
    printf("[");
    for (int i = 0; i < n; i++) {
        printf("%d ", t[i]);
    }
    printf("]\n");
}

int* range(int a, int b) {
    assert(b >= a);
    int* t = malloc((b - a) * sizeof(int));
    for (int i = 0; i < b - a; i++) {
        t[i] = a + i;
    }
    return t;
}

int* random_array(int len, int bound) {
    int* arr = malloc(len * sizeof(int));
    for (int i = 0; i < len; i++) {
        arr[i] = rand() % bound;
    }
    return arr;
}

int* copy(int* arr, int len) {
    int* arr_copy = malloc(len * sizeof(int));
    // cette fonction memcpy est hors programme, pas grave pour vous !
    memcpy(arr_copy, arr, len * sizeof(int));
    return arr_copy;
}

bool is_sorted(int* t, int len) {
    for (int i = 1; i < len; i++) {
        if (t[i] < t[i - 1]) {
            return false;
        }
    }
    return true;
}

bool is_equal(int* arr1, int* arr2, int len) {
    for (int i = 0; i < len; i++) {
        if (arr1[i] != arr2[i]) {
            return false;
        }
    }
    return true;
}

// Tri par insertion, si besoin pour comparer
void insertion_sort(int* arr, int len) {
    for (int i = 1; i < len; i++) {
        int j = i;
        int x = arr[i];
        while (j > 0 && x < arr[j - 1]) {
            arr[j] = arr[j - 1];
            j--;
        }
        arr[j] = x;
    }
}


/////////////////////
// Tri rapide en C //
/////////////////////

void swap(int* t, int i, int j);

int partition(int* t, int len);

void quicksort(int* t, int n);

void test_quicksort(int maxlen, int iterations, int bound);


/////////////////
// Quickselect //
/////////////////


// Exercice XXXII.3
/////////////////////


// Exercice XXXII.4
/////////////////////


int quickselect_aux(int* t, int k, int len);

int quickselect(int* t, int k, int len);


///////////////
// Introsort //
///////////////

// Exercice XXXII.5
/////////////////////

void siftdown(int* heap, int i, int len);

void extract_max(int* heap, int len);

void heapify(int* heap, int len);

void heapsort(int* heap, int len);


// Exercice XXXII.6
/////////////////////

int ilog(int n);

void introsort_aux(int* t, int len, int max_depth);

void introsort(int* t, int len);

void bench(void sort_function(int*, int), int* arr, int len) {
    clock_t start = clock();
    sort_function(arr, len);
    double elapsed = 1.0 * (clock() - start) / CLOCKS_PER_SEC;
    double ns_per_element = elapsed / len * 1e9;
    assert(is_sorted(arr, len));
    printf("n = %d, time = %.3f, per element = %.1f ns", len, elapsed, ns_per_element);
}

int compare(const void *x, const void *y) {
    int a = *(const int*)x;
    int b = *(const int*)y;
    return a - b;
}


// Fonction main
//////////////////

// int main() {
int main(int argc, char* argv[]) {
    // // Tests
    // // test_quicksort(maxlen, iterations, bound, random);
    // test_quicksort(1000, 10, 100);
    // // Tests dépendant des arguments de ligne de commande
    // if (argc < 4) {
    //     printf("usage: %s maxlen iterations bound\n", argv[0]);
    // } else {
    //     int maxlen = atoi(argv[1]);
    //     int iterations = atoi(argv[2]);
    //     int bound = atoi(argv[3]);
    //     test_quicksort2(maxlen, iterations, bound);
    // }
    return EXIT_SUCCESS;
}
