#include "func.h"

int *sort_arr(int len,int *arr)
{
    int *arr1;
    int find_max,find_min,w = 0, k = 0;
    find_min = arr[0];
    find_max = arr[0];
    for (int i = 0; i< len; i++)
    {
        if (arr[i]>find_max) find_max = arr[i];
        if (arr[i]<find_min) find_min = arr[i];
    }
    arr1 = (int*)malloc((find_max-find_min+1)*sizeof(int));
    for (int  g = 0;g <find_max-find_min+1; g++ )
    {
        arr1[g] = 0;
    }
    for (int p = 0; p < len; p++)
    {
        arr1[find_max - arr[p]]++;
    }
    for (w= 0 ; w<find_max-find_min+1;w++)
    {
        while (arr1[w]>0)
        {
            arr[k] = find_max - w;
            arr1[w]--;
            k++;
        }
    }
    free(arr1);
    return arr;
}
int * make_arr(FILE *f, int *len)
{
    int i = 1,current, a;
    int *arr = NULL;
    int capacity = 2;
    arr = (int*)malloc((capacity) * sizeof(int));
    if (fscanf(f, "%d", &a) != 1)
    {
        printf("type errror");
        free(arr);
        arr = NULL;
        *len = 0;
        return arr;
    }
    arr[0] = a;
    while (fscanf(f, "%d", &current) == 1)
    {
        if (i >= capacity)
        {
            capacity *= 2;
            arr = (int*)realloc(arr, capacity * sizeof(int));
        }
        arr[i] = current;
        ++i;
    }
    *len = i;
    return arr;
}
