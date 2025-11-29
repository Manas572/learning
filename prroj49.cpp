//DAY-1
//1
// #include <stdio.h>
// #include <stdbool.h>
// int main(){
//     int n;
//     printf("Enter number");
//     scanf("%d", n);
//     bool flag =false;
//     for(int i=2;i*i<n;i++){
//         if(n % i == 0){
//             flag =true;
//             printf("Number is composite");
//             break;
//         }
//     }
//     if(flag == false){
//          printf("Number is prime");
//     }
//     return 0;
// }


//2
// #include <stdio.h>
// int main(){
//     char ch;
//     printf("Enter character");
//     scanf("%c" , &ch);
//     printf("ASCII value of %c is %d", ch ,ch);
//     return 0;
// }

//3
// #include <stdio.h>
// int main(){
//     float a,b,c;
//     printf("Enter 1st number");
//     scanf("%f",&a);
//      printf("Enter 2nd number");
//     scanf("%f",&b);
//     printf("before swapping a is %f ", a );
//     printf("before swapping bis %f ", b);
//     c=a;
//     a=b;
//     b=c;
//      printf("\n after swapping a is %f ",a);
//      printf("after swapping b is %f ",b);
//     return 0;
// }


//4
// #include <stdio.h>
// #include <math.h>
// int main(){
// float tf,tc;
//  printf("Enter temp in farhenit");
//   scanf("%f",&tf);
//   tc= (tf-32)*5/9;
//   printf("temp in c %f", tc);
//   return 0;
// }

//5
// #include<stdio.h>
// void calcomplex(int a, int b,int c, int d){
// int e,f;
// e=a+c;
// f=b+d;
// printf("complex number sum is %d", e);
// printf("+ i %d",f);
// }
// int main(){
//     int a,b,c,d;
//     printf(" 1st complex num real part");
//     scanf("%d", &a);
//     printf(" 1st complex num img part");
//      scanf("%d", &b);
//     printf(" 2nd complex num real part");
//      scanf("%d", &c);
//     printf(" 2nd complex num img part");
//      scanf("%d", &d);
//      calcomplex(a,b,c,d);
//      return 0;
// }


//6
// #include <stdio.h>
// int main(){
//     float p,r,t,si;
//     printf("Enter p, r, t");
//     scanf("%f,%f,%f",&p,&r,&t);
//     si=(p*r*t)/100;
//     printf("simple interest %f",si);
//     return 0;
// }


//7
// #include<stdio.h>
// int main(){
//     int p,r,t;
//     printf("Enter principle, rate and time: ");
//     scanf("%d", &p);
//     scanf("%d", &r);
//     scanf("%d", &t);
//     int n;
//     printf("Enter the number of times interest is compounded per year: ");
//     scanf("%d", &n);
//     int ci = p*(1+r/n)^(n*t);

//     printf("CI is after %d years is %d", t,ci);
// return 0;
// }


// Quest -> 8
// #include<stdio.h>
// int area_circle(int r){
//     return 3.14*r*r;
// }
// int area_rect(int l, int b){
//     return l*b;
// }
// int area_square(int s){
//     return s*s;
// }
// int area_triangle(int b, int h){
//     return 0.5*b*h;
// }
// int per_circle(int r){
//     return 3.14*r*2;
// }
// int per_rect(int l, int b){
//     return 2*(l+b);
// }
// int per_square(int s){
//     return s*4;
// }
// int per_triangle(int b, int a,int c){
//     return a+b+c;
// }

// int main(){
//     int r,l,b,s,h,c,a;
//     printf("Enter the radius of the circle: ");
//     scanf("%d", &r);
//     printf("Enter the length and breadth of the rectangle: ");
//     scanf("%d %d", &l, &b);
//     printf("Enter the side of the square: ");
//     scanf("%d", &s);
//     printf("Enter the base and height of the triangle: ");
//     scanf("%d %d", &b, &h);
//  printf("Enter other 2 sides of the triangle: ");
//     scanf("%d %d", &a, &c);
//     printf("Area of the circle is %d\n", area_circle(r));
//     printf("Area of the rectangle is %d\n", area_rect(l,b));
//     printf("Area of the square is %d\n", area_square(s));
//     printf("Area of the triangle is %d\n", area_triangle(b,h));
//      printf("per of the circle is %d\n", per_circle(r));
//     printf("per of the rectangle is %d\n", per_rect(l,b));
//     printf("per of the square is %d\n", per_square(s));
//     printf("per of the triangle is %d\n", per_triangle(a,b,c));
//     return 0;
// }


//1
// #include <stdio.h>
// void add(int *num1, int *num2, int *num3) {
//     *num3 = *num1 + *num2;  
// }
// int main() {
//     int mat1[3][3], mat2[3][3], mat3[3][3];
//     for (int i = 0; i < 3; i++) {
//         for (int j = 0; j < 3; j++) {
//             printf("\nEnter value for matrix 1 at [%d][%d]: ", i, j);
//             scanf("%d", &mat1[i][j]);
//         }
//     }
//     for (int i = 0; i < 3; i++) {
//         for (int j = 0; j < 3; j++) {
//             printf("\nEnter value for matrix 2 at [%d][%d]: ", i, j);
//             scanf("%d", &mat2[i][j]);
//         }
//     }

//     for (int i = 0; i < 3; i++) {
//         for (int j = 0; j < 3; j++) {
//             add(&mat1[i][j], &mat2[i][j], &mat3[i][j]);
//         }
//     }

//     printf("\nResulting Matrix after Addition:\n");
//     for (int i = 0; i < 3; i++) {
//         for (int j = 0; j < 3; j++) {
//             printf("%d\t", mat3[i][j]);
//         }
//         printf("\n");
//     return 0;
// }


//2
// #include <stdio.h>
// void multiply(int *num1, int *num2, int *num3) {
//     (*num3) = (*num1) * (*num2);  
// }
// int main() {
//     int mat1[3][3], mat2[3][3], mat3[3][3];
//     for (int i = 0; i < 3; i++) {
//         for (int j = 0; j < 3; j++) {
//             printf("\nEnter value for matrix 1 at [%d][%d]: ", i, j);
//             scanf("%d", &mat1[i][j]);
//         }
//     }
//     for (int i = 0; i < 3; i++) {
//         for (int j = 0; j < 3; j++) {
//             printf("\nEnter value for matrix 2 at [%d][%d]: ", i, j);
//             scanf("%d", &mat2[i][j]);
//         }
//     }

//     for (int i = 0; i < 3; i++) {
//         for (int j = 0; j < 3; j++) {
//             multiply(&mat1[i][j], &mat2[i][j], &mat3[i][j]);
//         }
//     }

//     printf("\nResulting Matrix after multiplication:\n");
//     for (int i = 0; i < 3; i++) {
//         for (int j = 0; j < 3; j++) {
//             printf("%d\t", mat3[i][j]);
//         }
//         printf("\n");
//     }

//     return 0;
// }
//5
// #include <stdio.h>
// void callbyval(int num){
//     num=num*5;
//     printf("num in function %d \n",num);
// }
// int main(){
//     int num;
//     printf("\n Enter number");
//     scanf("%d",&num);
// printf("num before function %d \n",num);
// callbyval(num);
// printf("num after function %d \n",num);
// return 0;
// }

//6
// #include <stdio.h>
// void callbyref(int *num){
//     (*num)=(*num)*5;
//     printf("num in function %d \n",*num);
// }
// int main(){
//     int num;
//     printf("\n Enter number");
//     scanf("%d",&num);
// printf("num before function %d \n",num);
// callbyref(&num);
// printf("num after function %d \n",num);
// return 0;
// }
//7
// #include<stdio.h>
// void mul (int a, int b,int c, int d){
//     int e= a*c-b*d;
//     int f= b*c+a*d;
//     printf("\n after multiplication %d + i %d",e,f);
// }
// void add(int a, int b,int c, int d){
// int e,f;
// e=a+c;
// f=b+d;
// printf("\n complex number sum is %d", e);
// printf("+ i %d",f);
// mul(a,b,c,d);
// }
// void read(int a, int b,int c,int d){
// printf("\n 1 st complex num is %d + i %d",a,b);
// printf("\n 2 nd complex num is %d + i %d",c,d);
// add(a,b,c,d);
// }
// void write(){
//      int a,b,c,d;
//     printf("\n 1st complex num real part");
//     scanf("%d", &a);
//     printf("\n 1st complex num img part");
//      scanf("%d", &b);
//     printf("\n 2nd complex num real part");
//      scanf("%d", &c);
//     printf("\n 2nd complex num img part");
//      scanf("%d", &d);
//      read(a,b,c,d);
// }
// int main(){
//     write();
//      return 0;
// }

//day-3
// #include <iostream>
// using namespace std;
// int binarySearch(int arr[], int size, int target) {
//     int left = 0;
//     int right = size - 1;

//     while (left <= right) {
//         int mid = left + (right - left) / 2;
//         if (arr[mid] == target)
//             return mid;
//         if (arr[mid] < target)
//             left = mid + 1;
//         else
//             right = mid - 1;
//     }
//     return -1;
// }
// void insertAtBeginning(int arr[], int& size, int element, int capacity) {
//     if (size >= capacity) {
//         cout << "Array is full, cannot insert element." << endl;
//         return;
//     }
//     for (int i = size; i > 0; i--) {
//         arr[i] = arr[i - 1];
//     }
//     arr[0] = element;
//     size++;
// }
// void insertAtMiddle(int arr[], int& size, int element, int capacity) {
//     if (size >= capacity) {
//         cout << "Array is full, cannot insert element." << endl;
//         return;
//     }
//     int mid = size / 2;
//     for (int i = size; i > mid; i--) {
//         arr[i] = arr[i - 1];
//     }
//     arr[mid] = element;
//     size++;
// }
// void insertAtEnd(int arr[], int& size, int element, int capacity) {
//     if (size >= capacity) {
//         cout << "Array is full, cannot insert element." << endl;
//         return;
//     }
//     arr[size] = element;
//     size++;
// }
// void deleteAtEnd(int arr[], int& size) {
//     if (size <= 0) {
//         cout << "Array is empty, cannot delete element." << endl;
//         return;
//     }
//     size--;
// }
// void deleteAtBeginning(int arr[], int& size) {
//     if (size <= 0) {
//         cout << "Array is empty, cannot delete element." << endl;
//         return;
//     }
//     for (int i = 0; i < size - 1; i++) {
//         arr[i] = arr[i + 1];
//     }
//     size--;
// }
// void deleteAtMiddle(int arr[], int& size) {
//     if (size <= 0) {
//         cout << "Array is empty, cannot delete element." << endl;
//         return;
//     }
//     int mid = size / 2;
//     for (int i = mid; i < size - 1; i++) {
//         arr[i] = arr[i + 1];
//     }
//     size--;
// }
// int main() {
//     int arr[] = {2, 3, 4, 10, 40};
//     int size = sizeof(arr) / sizeof(arr[0]);
//     int target = 10;
//     int result = binarySearch(arr, size, target);
//     if (result != -1)
//         cout << "Element is present at index " << result << endl;
//     else
//         cout << "Element is not present in array" << endl;
//     return 0;
// }
// #include <stdio.h>
// #include <stdlib.h>
// struct Node {
//     int data;
//     struct Node* next;
// };

// void insertAtBeginning(struct Node** head_ref, int new_data) {
//     struct Node* new_node = (struct Node*)malloc(sizeof(struct Node));
//     new_node->data = new_data;
//     new_node->next = (*head_ref);
//     (*head_ref) = new_node;
// }

// void insertAtEnd(struct Node** head_ref, int new_data) {
//     struct Node* new_node = (struct Node*)malloc(sizeof(struct Node));
//     struct Node* last = *head_ref;
//     new_node->data = new_data;
//     new_node->next = NULL;
//     if (*head_ref == NULL) {
//         *head_ref = new_node;
//         return;
//     }
//     while (last->next != NULL) {
//         last = last->next;
//     }
//     last->next = new_node;
// }
// void insertAtMiddle(struct Node** head_ref, int new_data) {
//     struct Node* new_node = (struct Node*)malloc(sizeof(struct Node));
//     struct Node* slow = *head_ref;
//     struct Node* fast = *head_ref;
//     new_node->data = new_data;
//     if (*head_ref == NULL) {
//         new_node->next = NULL;
//         *head_ref = new_node;
//         return;
//     }
//     while (fast != NULL && fast->next != NULL) {
//         slow = slow->next;
//         fast = fast->next->next;
//     }
//     new_node->next = slow->next;
//     slow->next = new_node;
// }
// void deleteAtBeginning(struct Node** head_ref) {
//     if (*head_ref == NULL) {
//         printf("List is empty, cannot delete element.\n");
//         return;
//     }
//     struct Node* temp = *head_ref;
//     *head_ref = (*head_ref)->next;
//     free(temp);
// }
// void deleteAtEnd(struct Node** head_ref) {
//     if (*head_ref == NULL) {
//         printf("List is empty, cannot delete element.\n");
//         return;
//     }
//     struct Node* temp = *head_ref;
//     struct Node* prev = NULL;
//     if (temp->next == NULL) {
//         *head_ref = NULL;
//         free(temp);
//         return;
//     }
//     while (temp->next != NULL) {
//         prev = temp;
//         temp = temp->next;
//     }
//     prev->next = NULL;
//     free(temp);
// }
// void deleteAtMiddle(struct Node** head_ref) {
//     if (*head_ref == NULL) {
//         printf("List is empty, cannot delete element.\n");
//         return;
//     }
//     struct Node* slow = *head_ref;
//     struct Node* fast = *head_ref;
//     struct Node* prev = NULL;
//     while (fast != NULL && fast->next != NULL) {
//         prev = slow;
//         slow = slow->next;
//         fast = fast->next->next;
//     }
//     if (prev != NULL) {
//         prev->next = slow->next;
//         free(slow);
//     }
// }
// void printList(struct Node* node) {
//     while (node != NULL) {
//         printf("%d -> ", node->data);
//         node = node->next;
//     }
//     printf("NULL\n");
// }

// int main() {
//     struct Node* head = NULL;

//     insertAtEnd(&head, 1);
//     insertAtEnd(&head, 2);
//     insertAtEnd(&head, 3);
//     insertAtEnd(&head, 4);
//     insertAtEnd(&head, 5);

//     printf("Original list: ");
//     printList(head);

//     insertAtBeginning(&head, 0);
//     printf("After inserting at beginning: ");
//     printList(head);

//     insertAtMiddle(&head, 10);
//     printf("After inserting at middle: ");
//     printList(head);

//     insertAtEnd(&head, 6);
//     printf("After inserting at end: ");
//     printList(head);

//     deleteAtBeginning(&head);
//     printf("After deleting at beginning: ");
//     printList(head);

//     deleteAtMiddle(&head);
//     printf("After deleting at middle: ");
//     printList(head);

//     deleteAtEnd(&head);
//     printf("After deleting at end: ");
//     printList(head);

//     return 0;
// }
#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node* next;
};

void pushAtBeginning(struct Node** head_ref, int new_data) {
    struct Node* new_node = (struct Node*)malloc(sizeof(struct Node));
    new_node->data = new_data;
    new_node->next = (*head_ref);
    (*head_ref) = new_node;
}

void pushAtEnd(struct Node** head_ref, int new_data) {
    struct Node* new_node = (struct Node*)malloc(sizeof(struct Node));
    struct Node* last = *head_ref;
    new_node->data = new_data;
    new_node->next = NULL;
    if (*head_ref == NULL) {
        *head_ref = new_node;
        return;
    }
    while (last->next != NULL) {
        last = last->next;
    }
    last->next = new_node;
}

void pushAtMiddle(struct Node** head_ref, int new_data) {
    struct Node* new_node = (struct Node*)malloc(sizeof(struct Node));
    struct Node* slow = *head_ref;
    struct Node* fast = *head_ref;
    new_node->data = new_data;
    if (*head_ref == NULL) {
        new_node->next = NULL;
        *head_ref = new_node;
        return;
    }
    while (fast != NULL && fast->next != NULL) {
        slow = slow->next;
        fast = fast->next->next;
    }
    new_node->next = slow->next;
    slow->next = new_node;
}

void popAtBeginning(struct Node** head_ref) {
    if (*head_ref == NULL) {
        printf("Stack is empty, cannot pop element.\n");
        return;
    }
    struct Node* temp = *head_ref;
    *head_ref = (*head_ref)->next;
    free(temp);
}

void popAtEnd(struct Node** head_ref) {
    if (*head_ref == NULL) {
        printf("Stack is empty, cannot pop element.\n");
        return;
    }
    struct Node* temp = *head_ref;
    struct Node* prev = NULL;
    if (temp->next == NULL) {
        *head_ref = NULL;
        free(temp);
        return;
    }
    while (temp->next != NULL) {
        prev = temp;
        temp = temp->next;
    }
    prev->next = NULL;
    free(temp);
}

void popAtMiddle(struct Node** head_ref) {
    if (*head_ref == NULL) {
        printf("Stack is empty, cannot pop element.\n");
        return;
    }
    struct Node* slow = *head_ref;
    struct Node* fast = *head_ref;
    struct Node* prev = NULL;
    while (fast != NULL && fast->next != NULL) {
        prev = slow;
        slow = slow->next;
        fast = fast->next->next;
    }
    if (prev != NULL) {
        prev->next = slow->next;
        free(slow);
    }
}

void printStack(struct Node* node) {
    while (node != NULL) {
        printf("%d -> ", node->data);
        node = node->next;
    }
    printf("NULL\n");
}

int main() {
    struct Node* head = NULL;

    pushAtEnd(&head, 1);
    pushAtEnd(&head, 2);
    pushAtEnd(&head, 3);
    pushAtEnd(&head, 4);
    pushAtEnd(&head, 5);

    printf("Original stack: ");
    printStack(head);

    pushAtBeginning(&head, 0);
    printf("After pushing at beginning: ");
    printStack(head);

    pushAtMiddle(&head, 10);
    printf("After pushing at middle: ");
    printStack(head);

    pushAtEnd(&head, 6);
    printf("After pushing at end: ");
    printStack(head);

    popAtBeginning(&head);
    printf("After popping at beginning: ");
    printStack(head);

    popAtMiddle(&head);
    printf("After popping at middle: ");
    printStack(head);

    popAtEnd(&head);
    printf("After popping at end: ");
    printStack(head);

    return 0;
}