#include <stdio.h>

struct Employe {
    char Name[100];
    char Father[50];
    char Adress[50];
    int pincode;
};

struct info {
    int phone;
    char email[50];
    int experience;
    struct Address address; 
};

int main() {
    // Create an instance of Employee and initialize it
    struct Employee emp1 = {"John Cena", "Tom cena", "Florida", 40120 , {9288238345, "Johncena@123", 5}};
    
    printf("Employee Name: %s\n", emp1.Name);
    printf("Employee Father's Name: %s\n", emp1.Father);
    printf("Employee Adress: %s\n", emp1.Adress);
    printf("Employee pincode: %d\n", emp1.pincode);
    printf("Employee phone number: %d\n", emp1.adress.phone);
    printf("Employee Email %s\n", emp1.address.email);
    printf("Emploee Experience %d\n", emp1.address.experience);

    return 0;
}
