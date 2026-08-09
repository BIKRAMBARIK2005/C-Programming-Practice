#include<stdio.h>
#include<stdlib.h>
#include<string.h>
#include<ctype.h>

#define MAX_CONTACTS 100
#define NAME_LEN 50
#define PHONE_LEN 20
#define EMAIL_LEN 50

typedef struct
{
    char name[NAME_LEN];
    char phone[PHONE_LEN];
    char email[EMAIL_LEN];
}Contact;

Contact phonebook[MAX_CONTACTS];
int contact_count=0;

void toLower(char* str)
{
    for(;*str;++str)
    {
        *str=tolower(*str);
    }
}

void addContact()
{
    if(contact_count>=MAX_CONTACTS)
    {
        printf("Phonebook is full.\n");
        return;
    }
    Contact newContact;
    printf("Enter Name: ");
    scanf(" %[^\n]",newContact.name);
    printf("Enter Phone Number: ");
    scanf(" %[^\n]",newContact.phone);
    printf("Enter Email: ");
    scanf(" %[^\n]",newContact.email);
    phonebook[contact_count++]=newContact;
    printf("Contact added successfully!\n");
}

void displayContact()
{
    if(contact_count==0)
    {
        printf("Phonebook is empty.\n");
        return;
    }
    for(int i=0;i<contact_count;++i)
    {
        printf("\nContact %d\n",i+1);
        printf("Name: %s\n",phonebook[i].name);
        printf("Phone number: %s\n",phonebook[i].phone);
        printf("Email: %s\n",phonebook[i].email);
    }
}

void searchContact()
{
    char keyword[NAME_LEN];
    printf("Enter name or phone for search contact:\n");
    scanf("%[^\n]",keyword);
    int found=0;
    for(int i=0;i<contact_count;++i)
    {
        if(strstr(phonebook[i].name,keyword)||strstr(phonebook[i].phone,keyword))
        {
            printf("\nFound Contact\n");
            printf("Name: %s\n",phonebook[i].name);
            printf("Phone Number: %s\n",phonebook[i].phone);
            printf("Email: %s\n",phonebook[i].email);
            found=1;
        }
    }
    if(!found)
    {
        printf("No Contact found by this phone or name\n");
    }
}

void editContact()
{
    char name[NAME_LEN];
    printf("Enter the name of the contact to edit: ");
    scanf("%[^\n]",name);
    for(int i=0;i<contact_count;++i)
    {
        if(strcasecmp(phonebook[i].name,name)==0)
        {
            printf("Enter new name(or . to keep current)");
            char newName[NAME_LEN];
            scanf("%[^\n]",newName);
            if(strcmp(newName,".")!=0)
            {
                strcpy(phonebook[i].name,newName);
            }
            printf("Enter new phone number(or . to keep current)");
            char newPhone[PHONE_LEN];
            scanf("%[^\n]",newPhone);
            if(strcmp(newPhone,".")!=0)
            {
                strcpy(phonebook[i].phone,newPhone);
            }
            printf("Enter new email(or . to keep current)");
            char newEmail;
            scanf("%[^\n]",newEmail);
            if(strcmp(newEmail,".")!=0)
            {
                strcpy(phonebook[i].email,newEmail);
            }
            printf("Contact updated successfully\n");
            return;
        }
    }
    printf("Contact not found\n");
}

void deleteContact()
{
    char name[NAME_LEN];
    printf("Enter the name of the contact to delete: ");
    scanf("%[^\n]",name);
    for(int i=0;i<contact_count;++i)
    {
        if(strcasecmp(phonebook[i].name,name)==0)
        {
            for(int j=0;j<contact_count-1;++j)
            {
                phonebook[j]=phonebook[j+1];
            }
            contact_count--;
            printf("Contact deleted successfully: \n");
        }
    }
}

void compareContacts(const void* a,const void*b)
{
    return strcasecmp(((Contact*)a)->name,((Contact*)b)->name);
}

void sortContacts()
{
    qsort(phonebook,contact_count,sizeof(Contact),compareContacts);
    printf("Contacts sorted alphabetically");
}

int main()
{
    int choice;
    do
    {
        printf("\nPhonebook Menu\n");
        printf("1.Add Contact:\n");
        printf("2.Display Contacts:\n");
        printf("3.Search Contact:\n");
        printf("4.Edit Contact:\n");
        printf("5.Delete Contact:\n");
        printf("6.Sort Contacts:\n");
        printf("0.Exit\n");
        printf("Enter choice:\n");
        scanf("%d",&choice);
        getchar();
        switch(choice)
        {
            case 1:addContact();
                   break;
            case 2:displayContact();
                   break;
            case 3:searchContact();
                   break;
            case 4:editContact();
                   break;
            case 5:deleteContact();
                   break;
            case 6:sortContacts();
                   break;
            case 0:printf("Exiting ....\n");
                   break;
            default:printf("Invalid Choice....\n");
                   break;
        }
    }
    while(choice!=0);
    return 0;
}
