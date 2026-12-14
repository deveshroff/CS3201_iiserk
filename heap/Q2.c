#include <stdio.h>

int tree_array_size = 10;
int heap_size = 0;
const int INF = 100000;

void swap( int *a, int *b ) {
  int t;
  t = *a;
  *a = *b;
  *b = t;
}

//function to get right child of a node of a tree
int get_right_child(int A[], int index) {
  if((((2*index)+2) < tree_array_size) && (index >= 0))
    return (2*index)+2;
  return -1;
}

//function to get left child of a node of a tree
int get_left_child(int A[], int index) {
    if(((2*index + 1) < tree_array_size) && (index >= 0))
        return 2*index + 1;
    return -1;
}

//function to get the parent of a node of a tree
int get_parent(int A[], int index) {
  if ((index > 1) && (index < tree_array_size)) {
    return (index - 1)/2;
  }
  return -1;
}
void max_heapify(int A[], int index) {
  int left_child_index = get_left_child(A, index);
  int right_child_index = get_right_child(A, index);

  // finding largest among index, left child and right child
  int largest = index;

  if ((left_child_index < heap_size) && (left_child_index>0)) {
    if (A[left_child_index] > A[largest]) {
      largest = left_child_index;
    }
  }

  if ((right_child_index < heap_size && (right_child_index>0))) {
    if (A[right_child_index] > A[largest]) {
      largest = right_child_index;
    }
  }

  // largest is not the node, node is not a heap
  if (largest != index) {
    swap(&A[index], &A[largest]);
    max_heapify(A, largest);
  }
}

void decrease_key(int A[], int index, int key) {
  A[index] = key;
  max_heapify(A, index);
}

void build_max_heap(int A[]) {
  int i;
  for(i=heap_size/2 - 1; i>=0; i--) {
    max_heapify(A, i);
  }
}

int maximum(int A[]) {
  return A[1];
}

int extract_max(int A[]) {
  int maxm = A[0];
  A[0] = A[heap_size];
  heap_size--;
  max_heapify(A, 0);
  return maxm;
}

void increase_key(int A[], int index, int key) {
  A[index] = key;
  while((index>1) && (A[get_parent(A, index)] < A[index])) {
    swap(&A[index], &A[get_parent(A, index)]);
    index = get_parent(A, index);
  }
}



void insert(int A[], int key) {
  heap_size++;
  A[heap_size] = -1*INF;
  increase_key(A, heap_size, key);
}

void print_heap(int A[]) {
  int i;
  printf("The heap:\n\n");
  for(i=0; i<=heap_size; i++) {
    printf("%d ",A[i]);
  }
  printf("\n");
}

int k_largest(int A[], int n, int k)
{
  build_max_heap(A);
  for(int i = 1; i < k; i++)
  {
    //printf("%d \n", A[heap_size]);
    swap(&A[heap_size - 1], &A[0]);
    heap_size--;
    max_heapify(A, 0);
  }

  return A[0];
}

int main()
{
  int arr[] = { 4, 1, 3, 2, 16, 9, 10, 14, 8, 7 };
  int n = sizeof(arr) / sizeof(arr[0]), k = 2;
  heap_size = n;
  
  //printArray_shape(arr, n);
  
  printf("%d \n", k_largest(arr, n, k));
}