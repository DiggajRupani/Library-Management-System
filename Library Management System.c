#include <stdio.h>
#include <string.h>

#define maxb 100

struct book {char bname[50]; char bauthor[50]; char bpublisher[50]; int bavailable;};

struct book lib[maxb];
int bcount = 0;

void allbooks() 
{
    if (bcount == 0) 
    {
        printf("The library currently has no books available.\n");
        return;
    }

    printf("\n Books currently availible in the Library:\n");
    for (int i = 0; i < bcount; i++) 
    {
        if (lib[i].bavailable) 
        {
            printf("Book %d:\n", i + 1);
            printf("Name: %s\n", lib[i].bname);
            printf("Author: %s\n", lib[i].bauthor);
            printf("Publisher: %s\n", lib[i].bpublisher);
        }
    }
}

void totalbook()
{
    int tcount = 0;
    for (int i = 0; i < bcount; i++) 
    {
        if (lib[i].bavailable)
        {
            tcount++;
        }
    }
    printf("Total number of books available are: %d\n", tcount);
}

void authorbooks() 
{
    char author[50];
    printf("Enter the name of the author: ");
    scanf(" %[^\n]", author);

    int found = 0;
    printf("\nBooks written by %s:\n", author);
    for (int i = 0; i < bcount; i++) 
    {
        if (lib[i].bavailable && strcmp(lib[i].bauthor, author) == 0) 
        {
            printf("Name: %s, Publisher: %s\n", lib[i].bname, lib[i].bpublisher);
            found = 1;
        }
    }

    if (!found) 
    {
        printf("No books are availible by %s.\n", author);
    }
}

void addbook()
{
    if (bcount >= maxb) 
    {
        printf("The library is at capacity and cannot accommodate anymore books.\n");
        return;
    }

    struct book newb;

    printf("Enter the name of the book: ");
    scanf(" %[^\n]", newb.bname);
    printf("Enter the name of the author: ");
    scanf(" %[^\n]", newb.bauthor);
    printf("Enter the name of the publisher: ");
    scanf(" %[^\n]", newb.bpublisher);
    newb.bavailable = 1;

    lib[bcount++] = newb;
    printf("New book has been added\n");
  }

void removebook() 
{
    char bname[50];
    printf("Enter the name of the book to remove: ");
    scanf(" %[^\n]", bname);

    for (int i = 0; i < bcount; i++) 
    {
        if (lib[i].bavailable && strcmp(lib[i].bname, bname) == 0) 
        {
            lib[i].bavailable = 0;
            printf("Book '%s' removed.\n", bname);
            return;
        }
    }
    printf("Book '%s' not found.\n", bname);
}

int main() 
{
    int command;

    do {
        printf("\nLibrary System\n");
        printf("1. View all Books\n");
        printf("2. Total Books\n");
        printf("3. Search for Books by Author\n");
        printf("4. Add a New Book\n");
        printf("5. Remove Book\n");
        printf("6. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &command);

        switch (command) {
            case 1:
                addbook();
                break;
            case 2:
                allbooks();
                break;
            case 3:
                authorbooks();
                break;
            case 4:
                totalbook();
                break;
            case 5:
                removebook();
                break;
            case 6:
                printf("Thank you for visiting.\n");
                break;
            default:
                printf("Invalid selection. Please try again.\n");
        }
    } while (command != 6);

    return 0;
}