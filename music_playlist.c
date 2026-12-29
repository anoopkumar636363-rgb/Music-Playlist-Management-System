// ============================================================================
// Team Member Name      USN
// 1. Anoop Kumar        SG26CSE500
// 2. Ayush M Pulsay     SG25CSE031
// 3. Ahmed Raza Baag    SG25CSE013
// 4. Gaurav H Basude    SG26CSE501
//
// 6. Create a music playlist application using a circular doubly linked list
//    with next and previous navigation.
// ============================================================================

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// Structure representing a single song node
struct Node {
    char song[50];
    struct Node *next;
    struct Node *prev;
};

struct Node *head = NULL;
struct Node *current = NULL;

// Function to add a new song to the circular doubly linked list
void addSong() {
    struct Node *newNode;
    newNode = (struct Node*)malloc(sizeof(struct Node));

    printf("Enter song name: ");
    scanf(" %49[^\n]", newNode->song);

    if (head == NULL) {
        head = newNode;
        newNode->next = newNode;
        newNode->prev = newNode;
        current = head;
    }
    else {
        struct Node *last = head->prev;

        newNode->next = head;
        newNode->prev = last;
        last->next = newNode;
        head->prev = newNode;
    }

    printf("Song added successfully!\n");
}

// Function to navigate to the next song
void nextSong() {
    if (current == NULL) {
        printf("Playlist is empty!\n");
        return;
    }

    current = current->next;
    printf("Now Playing: %s\n", current->song);
}

// Function to navigate to the previous song
void previousSong() {
    if (current == NULL) {
        printf("Playlist is empty!\n");
        return;
    }

    current = current->prev;
    printf("Now Playing: %s\n", current->song);
}

// Function to display all songs in the playlist
void display() {
    struct Node *temp;

    if (head == NULL) {
        printf("Playlist is empty!\n");
        return;
    }

    temp = head;

    printf("\nMusic Playlist:\n");

    do {
        printf("%s", temp->song);

        if (temp == current)
            printf(" <-- Playing");

        printf("\n");
        temp = temp->next;

    } while (temp != head);
}

// Main menu-driven function
int main() {
    int choice;

    while (1) {
        printf("\n--- MUSIC PLAYLIST ---\n");
        printf("1. Add Song\n");
        printf("2. Next Song\n");
        printf("3. Previous Song\n");
        printf("4. Display Playlist\n");
        printf("5. Exit\n");

        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                addSong();
                break;

            case 2:
                nextSong();
                break;

            case 3:
                previousSong();
                break;

            case 4:
                display();
                break;

            case 5:
                printf("Exiting Playlist...\n");
                return 0;

            default:
                printf("Invalid choice!\n");
        }
    }

    return 0;
}