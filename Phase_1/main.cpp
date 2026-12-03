#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <time.h>

struct Book
{
    int id;
    char title[100];
    char author[100];
    char category[50];
};

void displayBooks(struct Book books[], int size)
{
    int i;

    printf("\n--------- BOOK LIST ---------\n");

    for (i = 0; i < size; i++)
    {
        printf("ID: %d | Title: %s | Author: %s | Category: %s\n",
               books[i].id,
               books[i].title,
               books[i].author,
               books[i].category);
    }
}

void merge(struct Book books[], int left, int mid, int right)
{
    int n1 = mid - left + 1;
    int n2 = right - mid;

    struct Book *L = (struct Book *)malloc(n1 * sizeof(struct Book));
    struct Book *R = (struct Book *)malloc(n2 * sizeof(struct Book));

    int i, j, k;

    for (i = 0; i < n1; i++)
    {
        L[i] = books[left + i];
    }

    for (j = 0; j < n2; j++)
    {
        R[j] = books[mid + 1 + j];
    }

    i = 0;
    j = 0;
    k = left;

    while (i < n1 && j < n2)
    {
        if (L[i].id <= R[j].id)
        {
            books[k] = L[i];
            i++;
        }
        else
        {
            books[k] = R[j];
            j++;
        }

        k++;
    }

    while (i < n1)
    {
        books[k] = L[i];
        i++;
        k++;
    }

    while (j < n2)
    {
        books[k] = R[j];
        j++;
        k++;
    }

    free(L);
    free(R);
}

void mergeSort(struct Book books[], int left, int right)
{
    if (left < right)
    {
        int mid = left + (right - left) / 2;

        mergeSort(books, left, mid);
        mergeSort(books, mid + 1, right);

        merge(books, left, mid, right);
    }
}

int partition(struct Book books[], int low, int high)
{
    int pivot = books[high].id;
    int i = low - 1;
    int j;

    for (j = low; j < high; j++)
    {
        if (books[j].id < pivot)
        {
            struct Book temp;

            i++;

            temp = books[i];
            books[i] = books[j];
            books[j] = temp;
        }
    }

    {
        struct Book temp;

        temp = books[i + 1];
        books[i + 1] = books[high];
        books[high] = temp;
    }

    return i + 1;
}

void quickSort(struct Book books[], int low, int high)
{
    if (low < high)
    {
        int pivotIndex = partition(books, low, high);

        quickSort(books, low, pivotIndex - 1);
        quickSort(books, pivotIndex + 1, high);
    }
}

int linearSearch(struct Book books[], int size, int targetID)
{
    int i;

    for (i = 0; i < size; i++)
    {
        if (books[i].id == targetID)
        {
            return i;
        }
    }

    return -1;
}

int binarySearch(struct Book books[], int size, int targetID)
{
    int low = 0;
    int high = size - 1;

    while (low <= high)
    {
        int mid = low + (high - low) / 2;

        if (books[mid].id == targetID)
        {
            return mid;
        }
        else if (books[mid].id < targetID)
        {
            low = mid + 1;
        }
        else
        {
            high = mid - 1;
        }
    }

    return -1;
}

void showBook(struct Book book)
{
    printf("\nBook Found!\n");

    printf("ID: %d\n", book.id);
    printf("Title: %s\n", book.title);
    printf("Author: %s\n", book.author);
    printf("Category: %s\n", book.category);
}

void recommendBooks(struct Book books[], int size, char category[])
{
    int found = 0;
    int i;

    printf("\nRecommended Books in %s:\n", category);

    for (i = 0; i < size; i++)
    {
        if (strcmp(books[i].category, category) == 0)
        {
            printf("ID: %d | Title: %s | Author: %s\n",
                   books[i].id,
                   books[i].title,
                   books[i].author);

            found = 1;
        }
    }

    if (found == 0)
    {
        printf("No books found in this category.\n");
    }
}

int main()
{
    struct Book books[5] =
    {
        {105, "The Alchemist", "Paulo Coelho", "Fiction"},
        {102, "Atomic Habits", "James Clear", "Self Help"},
        {104, "The Psychology of Money", "Morgan Housel", "Finance"},
        {101, "Rich Dad Poor Dad", "Robert Kiyosaki", "Finance"},
        {103, "Ikigai", "Hector Garcia", "Self Help"},
     
        
       
    };

    int size = 5;
    int choice;

    do
    {
        printf("\n====================================\n");
        printf("        DIGITAL LIBRARY SYSTEM\n");
        printf("====================================\n");

        printf("1. Display All Books\n");
        printf("2. Sort Books using Merge Sort\n");
        printf("3. Sort Books using Quick Sort\n");
        printf("4. Search Book using Linear Search\n");
        printf("5. Search Book using Binary Search\n");
        printf("6. Compare Sorting Algorithms\n");
        printf("7. Recommend Books by Category\n");
        printf("8. Exit\n");

        printf("\nEnter your choice: ");
        scanf("%d", &choice);

        if (choice == 1)
        {
            displayBooks(books, size);
        }

        else if (choice == 2)
        {
            clock_t start;
            clock_t end;
            double timeTaken;

            start = clock();

            mergeSort(books, 0, size - 1);

            end = clock();

            timeTaken = ((double)(end - start) / CLOCKS_PER_SEC) * 1000000000;

            printf("\nBooks sorted using Merge Sort.\n");

            displayBooks(books, size);

            printf("\nMerge Sort Time: %.0f nanoseconds\n", timeTaken);
        }

        else if (choice == 3)
        {
            clock_t start;
            clock_t end;
            double timeTaken;

            start = clock();

            quickSort(books, 0, size - 1);

            end = clock();

            timeTaken = ((double)(end - start) / CLOCKS_PER_SEC) * 1000000000;

            printf("\nBooks sorted using Quick Sort.\n");

            displayBooks(books, size);

            printf("\nQuick Sort Time: %.0f nanoseconds\n", timeTaken);
        }

        else if (choice == 4)
        {
            int targetID;
            int result;

            printf("\nEnter Book ID: ");
            scanf("%d", &targetID);

            result = linearSearch(books, size, targetID);

            if (result != -1)
            {
                showBook(books[result]);
            }
            else
            {
                printf("\nBook Not Found!\n");
            }
        }

        else if (choice == 5)
        {
            int targetID;
            int result;

            /* Binary search needs sorted data */
            mergeSort(books, 0, size - 1);

            printf("\nEnter Book ID: ");
            scanf("%d", &targetID);

            result = binarySearch(books, size, targetID);

            if (result != -1)
            {
                showBook(books[result]);
            }
            else
            {
                printf("\nBook Not Found!\n");
            }
        }

        else if (choice == 6)
        {
            struct Book mergeBooks[5];
            struct Book quickBooks[5];

            clock_t startMerge;
            clock_t endMerge;
            clock_t startQuick;
            clock_t endQuick;

            double mergeTime;
            double quickTime;

            int i;

            for (i = 0; i < size; i++)
            {
                mergeBooks[i] = books[i];
                quickBooks[i] = books[i];
            }

            startMerge = clock();

            mergeSort(mergeBooks, 0, size - 1);

            endMerge = clock();

            mergeTime =
                ((double)(endMerge - startMerge) / CLOCKS_PER_SEC)
                * 1000000000;

            startQuick = clock();

            quickSort(quickBooks, 0, size - 1);

            endQuick = clock();

            quickTime =
                ((double)(endQuick - startQuick) / CLOCKS_PER_SEC)
                * 1000000000;

            printf("\n====================================\n");
            printf("     PERFORMANCE COMPARISON\n");
            printf("====================================\n");

            printf("Merge Sort Time: %.0f nanoseconds\n", mergeTime);
            printf("Quick Sort Time: %.0f nanoseconds\n", quickTime);

            printf("\nTime Complexity:\n");
            printf("Merge Sort: O(n log n)\n");
            printf("Quick Sort Average: O(n log n)\n");
            printf("Quick Sort Worst: O(n^2)\n");

            printf("\nSearch Complexity:\n");
            printf("Linear Search: O(n)\n");
            printf("Binary Search: O(log n)\n");
        }

        else if (choice == 7)
        {
            int categoryChoice;
            char category[50];

            printf("\nChoose your preferred category:\n");

            printf("1. Finance\n");
            printf("2. Self Help\n");
            printf("3. Fiction\n");

            printf("\nEnter category choice: ");
            scanf("%d", &categoryChoice);

            if (categoryChoice == 1)
            {
                strcpy(category, "Finance");
            }
            else if (categoryChoice == 2)
            {
                strcpy(category, "Self Help");
            }
            else if (categoryChoice == 3)
            {
                strcpy(category, "Fiction");
            }
            else
            {
                printf("\nInvalid Category!\n");
                continue;
            }

            recommendBooks(books, size, category);
        }

        else if (choice == 8)
        {
            printf("\nThank you for using Digital Library!\n");
        }

        else
        {
            printf("\nInvalid Choice! Try Again.\n");
        }

    } while (choice != 8);

    return 0;
}

//g++ main.cpp -o main.exe
// .\main.exe 