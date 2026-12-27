#include <stdio.h>

struct Address {
    char street[50];
    char city[30];
    int pin;
};

struct Contact {
    char name[50];
    char phone[15];
    char email[50];
    struct Address address;
};

int main() {

    struct Contact contacts[3] = {
        {"Ravi", "9876543210", "ravi@gmail.com",
         {"Main Road", "Hyderabad", 500001}},

        {"Priya", "9876501234", "priya@gmail.com",
         {"Park Street", "Warangal", 506002}},

        {"Kiran", "9123456780", "kiran@gmail.com",
         {"MG Road", "Vijayawada", 520001}}
    };

    FILE *fp;
    int i;

    fp = fopen("address_book.txt", "w");

    if (fp == NULL) {
        printf("File cannot be opened!");
        return 1;
    }

    fprintf(fp, "ADDRESS BOOK\n");
    fprintf(fp, "============\n\n");

    for (i = 0; i < 3; i++) {

        fprintf(fp, "Name: %s\n", contacts[i].name);
        fprintf(fp, "Phone: %s\n", contacts[i].phone);
        fprintf(fp, "Email: %s\n", contacts[i].email);
        fprintf(fp, "Street: %s\n",
                contacts[i].address.street);
        fprintf(fp, "City: %s\n",
                contacts[i].address.city);
        fprintf(fp, "PIN: %d\n\n",
                contacts[i].address.pin);
    }

    fclose(fp);

    printf("Contacts exported successfully!");

    return 0;
}
