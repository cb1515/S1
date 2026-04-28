#include <stdio.h>
int i, n;
void Heapify(int A[], int i, int n) 
{
    int largest, l, r, temp;
    largest = i;
    l = (2 * i) + 1;
    r = (2 * i) + 2;
    if (l < n && A[l] > A[largest])
        largest = l;
    if (r < n && A[r] > A[largest]) 
        largest = r;
    if (largest != i) 
	{
        temp = A[largest];
        A[largest] = A[i];
        A[i] = temp;
        Heapify(A, largest, n);
    }
}
void HeapSort(int A[], int n) 
{
    int i, temp, top = 0, last;
    for (i = n / 2 - 1; i >= 0; i--)
        Heapify(A, i, n);
    printf("\nHeap after BuildHeap: ");
    for (i = 0; i < n; i++) 
        printf("%d ", A[i]);
    printf("\n");
    for (last = n - 1; last > 0; last--) 
	{
        temp = A[top];
        A[top] = A[last];
        A[last] = temp;
        Heapify(A, top, last);
    }
}
int main() 
{
    int A[15];
    printf("\nEnter the dataset size: ");
    scanf("%d", &n);
    printf("\nEnter the dataset elements: ");
    for (i = 0; i < n; i++)
        scanf("%d", &A[i]);
    printf("\nThe Input dataset elements are: \n\t\t");
    for (i = 0; i < n; i++)
        printf("%d ", A[i]);
    HeapSort(A, n);
    printf("\nThe dataset elements in ascending sorted order: \n\t\t");
    for (i = 0; i < n; i++)
        printf("%d\t", A[i]);
    printf("\n");
    return 0;
}
