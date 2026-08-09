#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include <ctype.h>

#define MAX_CONTACTS 100
#define NAME_LEN 50
#define PHONE_LEN 20
#define EMAIL_LEN 50

typedef struct {
    char name[NAME_LEN];
    char phone[PHONE_LEN];
    char email[EMAIL_LEN];
} Contact;

Contact phonebook[MAX_CONTACTS];
int contactCount = 0;

void toLower(char* str) {
    for (; *str; ++str) *str = tolower(*str);
}

void addContact() {
    if (contactCount >= MAX_CONTACTS) {
        printf("Phonebook is full.\n");
        return;
    }

    Contact newContact;
    printf("Enter name: ");
    scanf(" %[^\n]", newContact.name);
    printf("Enter phone number: ");
    scanf(" %[^\n]", newContact.phone);
    printf("Enter email: ");
    scanf(" %[^\n]", newContact.email);

    phonebook[contactCount++] = newContact;
    printf("Contact added successfully!\n");
}

void displayContacts() {
    if (contactCount == 0) {
        printf("Phonebook is empty.\n");
        return;
    }

    for (int i = 0; i < contactCount; ++i) {
        printf("\nContact %d\n", i + 1);
        printf("Name: %s\n", phonebook[i].name);
        printf("Phone: %s\n", phonebook[i].phone);
        printf("Email: %s\n", phonebook[i].email);
    }
}

void searchContact() {
    char keyword[NAME_LEN];
    printf("Enter name or phone to search: ");
    scanf(" %[^\n]", keyword);

    int found = 0;
    for (int i = 0; i < contactCount; ++i) {
        if (strstr(phonebook[i].name, keyword) || strstr(phonebook[i].phone, keyword)) {
            printf("\nFound Contact:\n");
            printf("Name: %s\n", phonebook[i].name);
            printf("Phone: %s\n", phonebook[i].phone);
            printf("Email: %s\n", phonebook[i].email);
            found = 1;
        }
    }
    if (!found)
        printf("No contact found with that keyword.\n");
}

void editContact() {
    char name[NAME_LEN];
    printf("Enter the name of the contact to edit: ");
    scanf(" %[^\n]", name);

    for (int i = 0; i < contactCount; ++i) {
        if (strcasecmp(phonebook[i].name, name) == 0) {
            printf("Enter new name (or . to keep current): ");
            char newName[NAME_LEN];
            scanf(" %[^\n]", newName);
            if (strcmp(newName, ".") != 0)
                strcpy(phonebook[i].name, newName);

            printf("Enter new phone (or . to keep current): ");
            char newPhone[PHONE_LEN];
            scanf(" %[^\n]", newPhone);
            if (strcmp(newPhone, ".") != 0)
                strcpy(phonebook[i].phone, newPhone);

            printf("Enter new email (or . to keep current): ");
            char newEmail[EMAIL_LEN];
            scanf(" %[^\n]", newEmail);
            if (strcmp(newEmail, ".") != 0)
                strcpy(phonebook[i].email, newEmail);

            printf("Contact updated successfully!\n");
            return;
        }
    }

    printf("Contact not found.\n");
}

void deleteContact() {
    char name[NAME_LEN];
    printf("Enter the name of the contact to delete: ");
    scanf(" %[^\n]", name);

    for (int i = 0; i < contactCount; ++i) {
        if (strcasecmp(phonebook[i].name, name) == 0) {
            for (int j = i; j < contactCount - 1; ++j) {
                phonebook[j] = phonebook[j + 1];
            }
            contactCount--;
            printf("Contact deleted successfully!\n");
            return;
        }
    }

    printf("Contact not found.\n");
}

int compareContacts(const void* a, const void* b) {
    return strcasecmp(((Contact*)a)->name, ((Contact*)b)->name);
}

void sortContacts() {
    qsort(phonebook, contactCount, sizeof(Contact), compareContacts);
    printf("Contacts sorted alphabetically.\n");
}

int main() {
    int choice;

    do {
        printf("\nPhonebook Menu:\n");
        printf("1. Add Contact\n");
        printf("2. Display Contacts\n");
        printf("3. Search Contact\n");
        printf("4. Edit Contact\n");
        printf("5. Delete Contact\n");
        printf("6. Sort Contacts\n");
        printf("0. Exit\n");
        printf("Choose an option: ");
        scanf("%d", &choice);
        getchar(); // Clear newline

        switch (choice) {
            case 1: addContact(); break;
            case 2: displayContacts(); break;
            case 3: searchContact(); break;
            case 4: editContact(); break;
            case 5: deleteContact(); break;
            case 6: sortContacts(); break;
            case 0: printf("Exiting...\n"); break;
            default: printf("Invalid choice!\n");
        }
    } while (choice != 0);

    return 0;
}

