# Contacts-Address-Book
C  program to export contacts in to a text file.
Contacts Export to Address Book File

1. Introduction

This project is developed using the C programming language. It stores contact information using structures and exports the details into a text file.

2. Objective

To create a clean, human-readable address book using arrays of structures, nested structures and file handling.

3. Concepts Used

- Structures
- Nested Structures
- Arrays of Structures
- File Handling
- fopen()
- fprintf()
- fclose()

4. Contact Details

Each contact contains:

- Name
- Phone Number
- Email
- Street
- City
- PIN Code

5. Sample Input

The program uses predefined contact details stored in an array of structures.

Contact 1:

- Name: Ravi
- Phone: 9876543210
- Email: ravi@gmail.com
- Street: Main Road
- City: Hyderabad
- PIN: 500001

Contact 2:

- Name: Priya
- Phone: 9876501234
- Email: priya@gmail.com
- Street: Park Street
- City: Warangal
- PIN: 506002

Contact 3:

- Name: Kiran
- Phone: 9123456780
- Email: kiran@gmail.com
- Street: MG Road
- City: Vijayawada
- PIN: 520001

6. Sample Output

Console Output:

Contacts exported successfully!

Generated File: address_book.txt

ADDRESS BOOK
============

Name: Ravi
Phone: 9876543210
Email: ravi@gmail.com
Street: Main Road
City: Hyderabad
PIN: 500001

Name: Priya
Phone: 9876501234
Email: priya@gmail.com
Street: Park Street
City: Warangal
PIN: 506002

Name: Kiran
Phone: 9123456780
Email: kiran@gmail.com
Street: MG Road
City: Vijayawada
PIN: 520001

7. Working Procedure

1. Create an Address structure containing street, city and PIN.
2. Create a Contact structure containing personal details and nested Address structure.
3. Store three contacts in an array.
4. Open a text file using fopen().
5. Write all contact details using fprintf().
6. Close the file using fclose().

8. Conclusion

This project demonstrates how structures, nested structures, arrays and file handling can be used in C to create and export a human-readable address book.
