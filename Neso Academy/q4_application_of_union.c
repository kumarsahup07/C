#pragma pack(1)
struct store {
    double price;
    union {
        struct {
        char *title;
        char *author;
        int num_pages;
        } book;

        struct {
        int color;
        int size;
        char *design;
        } shirt;
        } item;
};
int main() {
struct store s;
s.item.book.title = "The Alchemist";
s.item.book.author = "Paulo Coelho";
s.item.book.num_pages = 197;
printf("%s\n", s.item.book.title);
printf("%ld", sizeof(s));
return 0;

}

// OUTPUT:
// The Alchemist
// 28

/*
typedef union {
    int a;
    char b;
    double c;   //!!--->8 bytes
    } data;

int main()
{
    data arr[10];
    arr[0].a = 10;
    arr[1].b = 'a';
    arr[2].c = 10.178;
    !   and so on
    return 0;
}
! total size using union 80 bytes
*/


/*
typedef struct {
int a;
char b;
double c;
} data;     //! size = 8+4+1 = 13 bytes

int main()
{
    data arr[10]; Size = 130 bytes
    arr[0].a = 10;
    arr[1].b = 'a';
    arr[2].c = 10.178;
    !   and so on
    return 0;
}
!   total Size using structure = 130 bytes
*/