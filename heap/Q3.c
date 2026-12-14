#include <stdio.h>
#include<string.h>

int tree_array_size = 20;
int heap_size = 0;
const int INF = 100000;

typedef struct{
  int age;
  char id[50];
}PATIENT;

void swap( PATIENT *a, PATIENT *b ) {
  PATIENT t;
  t = *a;
  *a = *b;
  *b = t;
}

//function to get right child of a node of a tree
int get_right_child(PATIENT A[], int index) {
  if((((2*index)+1) < tree_array_size) && (index >= 1))
    return (2*index)+1;
  return -1;
}

//function to get left child of a node of a tree
int get_left_child(PATIENT A[], int index) {
    if(((2*index) < tree_array_size) && (index >= 1))
        return 2*index;
    return -1;
}

//function to get the parent of a node of a tree
int get_parent(PATIENT A[], int index) {
  if ((index > 1) && (index < tree_array_size)) {
    return index/2;
  }
  return -1;
}
void max_heapify(PATIENT A[], int index) {
  int left_child_index = get_left_child(A, index);
  int right_child_index = get_right_child(A, index);

  // finding largest among index, left child and right child
  int largest = index;

  if ((left_child_index <= heap_size) && (left_child_index>0)) {
    if (A[left_child_index].age > A[largest].age) {
      largest = left_child_index;
    }
  }

  if ((right_child_index <= heap_size && (right_child_index>0))) {
    if (A[right_child_index].age > A[largest].age) {
      largest = right_child_index;
    }
  }

  // largest is not the node, node is not a heap
  if (largest != index) {
    swap(&A[index], &A[largest]);
    max_heapify(A, largest);
  }
}

void decrease_key(PATIENT A[], int index, int key) {
  A[index].age = key;
  max_heapify(A, index);
}

void build_max_heap(PATIENT A[]) {
  int i;
  for(i=heap_size/2; i>=1; i--) {
    max_heapify(A, i);
  }
}

int maximum(PATIENT A[]) {
  return A[1].age;
}

void extract_max(PATIENT A[]) {
  int maxm = A[1].age;
  char id[50]; 
  strcpy(id, A[1].id);
  A[1] = A[heap_size];
  heap_size--;
  max_heapify(A, 1);
  printf("The next patient to go is %s, aged %d.\n", id, maxm);
}

void increase_key(PATIENT A[], int index, int key) {
  A[index].age = key;
  while((index>1) && (A[get_parent(A, index)].age < A[index].age)) {
    swap(&A[index], &A[get_parent(A, index)]);
    index = get_parent(A, index);
  }
}



void insert(PATIENT A[], int key, char str[]) {
  heap_size++;
  A[heap_size].age = -1*INF;
  strcpy(A[heap_size].id,str);
  increase_key(A, heap_size, key);
}

void print_heap(PATIENT A[]) {
  int i;
  printf("The heap:\n\n");
  for(i=1; i<=heap_size; i++) {
    printf("%d ",A[i].age);
  }
  printf("\n");
}

int main() {
  PATIENT A[tree_array_size];
  int i, n = 5, age = 0;
  char id[50];
  for(i = 0; i < n; i++)
  {
    printf("Enter patient age\n");
    scanf("%d", &age);
    printf("Enter patient ID\n");
    scanf("%s", id);
    insert(A, age, id);
    print_heap(A);
  }
  
  

  printf("Calling Patients:\n\n");
  for(i = 0; i < n; i++)
  {
    extract_max(A);
    //print_heap(A);
  }
  return 0;
}