#include <stdio.h>
#include <stdlib.h>

int main() {
    int *arr = NULL; 
    int size = 0;    
    int choice, element, pos;

    while (1) {
        printf("\n---- Dynamic Array Menu ----\n");
        printf("1. Create array\n");
        printf("2. Insert element\n");
        printf("3. Delete element\n");
        printf("4. Display array\n");
        printf("5. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
        case 1:
            printf("Enter size of array: ");
            scanf("%d", &size);
            arr = (int *)malloc(size * sizeof(int));
            if (arr == NULL) {
                printf("Memory allocation failed!\n");
                return 1;
            }
            printf("Enter %d elements:\n", size);
            for (int i = 0; i < size; i++) {
                scanf("%d", &arr[i]);
            }
            break;

        case 2:
            printf("Enter element to insert: ");
            scanf("%d", &element);
            printf("Enter position (0 to %d): ", size);
            scanf("%d", &pos);
            if (pos < 0 || pos > size) {
                printf("Invalid position!\n");
            } else {
                arr = (int *)realloc(arr, (size + 1) * sizeof(int));
                for (int i = size; i > pos; i--) {
                    arr[i] = arr[i - 1];
                }
                arr[pos] = element;
                size++;
                printf("Element inserted.\n");
            }
            break;

        case 3:
            printf("Enter position to delete (0 to %d): ", size - 1);
            scanf("%d", &pos);
            if (pos < 0 || pos >= size) {
                printf("Invalid position!\n");
            } else {
                for (int i = pos; i < size - 1; i++) {
                    arr[i] = arr[i + 1];
                }
                size--;
                arr = (int *)realloc(arr, size * sizeof(int));
                printf("Element deleted.\n");
            }
            break;

        case 4:
            printf("Array elements: ");
            for (int i = 0; i < size; i++) {
                printf("%d ", arr[i]);
            }
            printf("\n");
            break;

        case 5:
            free(arr);
            printf("Exiting...\n");
            return 0;

        default:
            printf("Invalid choice!\n");
        }
    }
}
