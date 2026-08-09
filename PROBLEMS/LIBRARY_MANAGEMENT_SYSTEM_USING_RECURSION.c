#include<stdio.h>
#include<string.h>

#define MAX_BOOKS 100
#define MAX_MEMBERS 50
#define MAX_BORROWED 10

typedef struct
{
    char title[100];
    char author[100];
    char isbn[20];
    int year;
    int avalabile;
}Book;
typedef struct
{
    char name[100];
    char id[20];
    char borrowed_isbns[MAX_BORROWED][20];
    int borrowed_count;
}Member;

Book books[MAX_BOOKS];
int book_count=0;

Member members[MAX_MEMBERS];
int member_count=0;

void add_book(const char* title,const char* author,const char* isbn,int year);
void register_member(const char* name,const char* id);
void issue_book(const char* member_id,const char* isbn);
void return_book(const char* member_id,const char* isbn);
void search_books(const char* keyword);
void display_books();
void display_members();

int main()
{
    add_book("1984","George Orwell","1234567890",1949);
    add_book("Brave New World","Aldous Huxley","0987654321",1932);
    register_member("Alice Smith","M001");
    issue_book("M001","1234567890");
    display_books();
    display_members();
    search_books("Orwell");
    return 0;
}

void add_book(const char* title,const char* author,const char* isbn,int year)
{
    if(book_count>=MAX_BOOKS)
    {
        printf("Book limit reached\n");
        return;
    }
    strcpy(books[book_count].title,title);
    strcpy(books[book_count].author,author);
    strcpy(books[book_count].isbn,isbn);
    books[book_count].year=year;
    books[book_count].avalabile=1;
    printf("Book added %s by %s in %d\n",title,author,year);
    book_count++;
}

void register_member(const char* name,const char* id)
{
    if(member_count>=MAX_MEMBERS)
    {
        printf("Member limit reached\n");
        return;
    }
    strcpy(members[member_count].name,name);
    strcpy(members[member_count].id,id);
    members[member_count].borrowed_count=0;
    printf("Member registered: %s (ID: %s)\n");
    member_count++;
}

void issue_book(const char* member_id,const char* isbn)
{
    int i,j;
    Member*member=NULL;
    Book*book=NULL;
    for(i=0;i<member_count;i++)
    {
        if(strcmp(members[i].id,member_id)==0)
        {
            member=&members[i];
            break;
        }
    }
    if(!member)
    {
        printf("No member found with ID %s\n",member_id);
        return;
    }
    for(j=0;j<book_count;j++)
    {
        if(strcmp(books[j].isbn,isbn)==0)
        {
            book=&books[j];
            break;
        }
    }
    if(!book)
    {
        printf("No book found with ISBN %s\n",isbn);
        return;
    }
    if(!book->avalabile)
    {
        printf("Book %s is already issued\n",book->title);
        return;
    }
    if(!member->borrowed_count>MAX_BORROWED)
    {
        printf("Member has reached the maximum number of borrowed books\n");
        return;
    }
    book->avalabile=0;
    strcpy(member->borrowed_isbns[member->borrowed_count],isbn);
    member->borrowed_count++;
    printf("Book %s is issued to %s\n",book->title,member->name);
}

void return_book(const char* member_id,const char* isbn)
{
    int i,j;
    Member*member=NULL;
    Book*book=NULL;
    for(i=0;i<member_count;i++)
    {
        if(strcmp(members[i].id,member_id)==0)
        {
            member=&members[i];
            break;
        }
    }
    if(!member)
    {
        printf("No member found with ID: %s\n",member_id);
        return;
    }
    for(j=0;j<member->borrowed_count;j++)
    {
        if(strcmp(member->borrowed_isbns[j],isbn)==0)
        {
            int k;
            for(k=j;k<member->borrowed_count-1;k++)
            {
                strcpy(member->borrowed_isbns[k],member->borrowed_isbns[k+1]);
            }
            member->borrowed_count--;
            break;
        }
    }
    for(i=0;i<book_count;i++)
    {
        if(strcmp(books[i].isbn,isbn)==0)
        {
            book=&books[i];
            book->avalabile=1;
            printf("Book %s is returned by %s\n",book->title,member->name);
            return;
        }
    }
    printf("Book with ISBN %s is not found or not borrowed by %s\n",isbn,member->name);
}

void search_books(const char* keyword)
{
    int found=0;
    for(int i=0;i<book_count;i++)
    {
        if(strstr(books[i].title,keyword)||strstr(books[i].author,keyword)||strstr(books[i].isbn,keyword))
        {
            printf("Found %s by %s (%d) [ISBN: %s]-%s\n",books[i].title,books[i].author,books[i].year,books[i].isbn,books[i].avalabile?"Available":"Issued");
            found=1;
        }
    }
    if(!found)
    {
        printf("No books found for keyword: %s\n", keyword);
    }
}

void display_books()
{
    printf("\nBooks in Library:\n");
    for(int i=0;i<book_count;i++)
    {
        printf("%s by %s (%d) [ISBN: %s] -%s\n",books[i].title,books[i].author,books[i].year,books[i].isbn,books[i].avalabile?"Available":"Issued");
    }
}

void display_members()
{
    printf("\nLibrary members\n");
    for(int i=0;i<member_count;i++)
    {
        printf("%s (ID:%s)-borrowed books\n",members[i].name,members[i].id);
        if(members[i].borrowed_count==0)
        {
            printf("None\n");
        }
        else
        {
            for(int j=0;j<members[i].borrowed_count;j++)
            {
                printf("%s",members[i].borrowed_isbns[j]);
                if(j<members[i].borrowed_count-1)
                {
                    printf(" , ");
                }
            }
        }
        printf("\n");
    }
}
