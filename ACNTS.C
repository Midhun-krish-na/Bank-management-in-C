/* 
   18-Nov-2025 
   Bank Management system...
   Developed in C
*/

// Declaring header
#include<stdio.h>
#include<stdlib.h>
#include<string.h>
#include<conio.h>

int op, choice;

// Declaring struct
// Account Structure 
struct account{
    int a_id;
    char a_name[20];
    char a_addr[40];
    int a_bal;
}a1;

// Transaction Structure
struct transaction{
    int t_id;
    char a_no[20];
    char t_date[10];
    int t_type;
    int t_amt;
}t1;

// Loan Structure
struct loan{
    int l_id;
    int a_no;
    char l_date[10];
    char l_type[20];
    int l_amt;
    int l_dur;
}l1;

// Declaration
// Menu
int operationMenu();
int insertOp();
int editOp();
int deleteOp();
int viewOp();

// Creations
int createAccount();
int createTransaction();
int createLoan();

// Edit
int editAccount();
int editTransaction();
int editLoan();

// Delete
int deleteAccount();
int deleteTransaction();
int deleteLoan();

// View
int viewAccount();
int viewTransaction();
int viewLoan();

// Buffer space emptying
void clearSpace(){
    fflush(stdin);
}

void loadScreen(){
    printf("\nEnter any key to load...\n\n");
    clearSpace();
    getch();
}

// Main func
int main(){

    // Declaring Menu Option
    // This Will be the one function triggered
    // All the actions are followed
    printf("Bank Management...");
    operationMenu();
    return 0;
}


// All Banking Operations
int operationMenu(){
    while(1){
    // A pause which hlp with a gap
    loadScreen();

	printf(" ...Enter The Action To Perform... \n");
	printf("1. Create \n");
	printf("2. Edit \n");
	printf("3. Delete \n");
	printf("4. View \n");
	printf("5. Exit \n");
	scanf("%d", &choice);

	switch (choice){
	    case 1:
		    insertOp();
		    break;

	    case 2:
		    editOp();
		    break;

	    case 3:
		    deleteOp();
		    break;

	    case 4:
		    viewOp();
		    break;

	    case 5:
            printf(" EXITING---- ");
            exit(0);
            break;

	    default:
		    printf("Invalid Choice.\n");
	}
    }
}

// Insert Operation
int insertOp(){

    printf("Select File...\n");
    printf("1. Accounts\n");
    printf("2. Transaction\n");
    printf("3. Loan\n");
    printf("4. Exit\n");
    scanf("%d", &op);

    switch (op){
	    case 1:
	        createAccount();
	        break;
	    case 2:
	        createTransaction();
            break;
        case 3:
            createLoan();
            break;
        case 4:
            printf("Exit...");
            exit(0);
            break;
        default:
            printf("Invalid Operation.");
    }
    return 0;
}

// Edit Opeeration
int editOp(){
    printf("Select File...\n");
    printf("1. Accounts\n");
    printf("2. Transaction\n");
    printf("3. Loan\n");
    printf("4. Exit\n");
    scanf("%d", &op);

    switch (op){
        case 1: 
            editAccount();
            break;
        case 2:
            editTransaction();
            break;
        case 3:
            editLoan();
            break;
        case 4:
            printf("Exit...");
            exit(0);
            break;
        default:
            printf("Invalid Operation.");
    }
    return 0;
}

// Delete Operation
int deleteOp(){
    printf("Select File...\n");
    printf("1. Accounts\n");
    printf("2. Transaction\n");
    printf("3. Loan\n");
    printf("4. Exit\n");
    scanf("%d", &op);

    switch (op){
        case 1: 
            deleteAccount();
            break;
        case 2:
            deleteTransaction();
            break;
        case 3:
            deleteLoan();
            break;
        case 4:
            printf("Exit...");
            exit(0);
            break;
        default:
            printf("Invalid Operation");
    }
    return 0;
}

// View Operation
int viewOp(){
    printf("Select File...\n");
    printf("1. Accounts\n");
    printf("2. Transaction\n");
    printf("3. Loan\n");
    printf("4. Exit\n");
    scanf("%d", &op);

    switch (op){
        case 1: 
            viewAccount();
            break;
        case 2:
            viewTransaction();
            break;
        case 3:
            viewLoan();
            break;
        case 4:
            printf("Exit...");
            exit(0);
            break;
        default:
            printf("Invalid Operation");
    }
    return 0;
}

// FILE INSERTION OPERATIONS 
// Inserting data into Accounts file
int createAccount() {
    FILE *fAcc = fopen("accounts.txt", "a");
    if (fAcc == NULL) {
        printf("Error opening file.\n");
        return 1;
    }

    printf("Enter Account Number: ");
    scanf("%d", &a1.a_id);
    printf("Enter Account Holder Name: ");
    scanf(" %[^\n]s", a1.a_name);
    printf("Enter Address: ");
    scanf(" %[^\n]s", a1.a_addr);
    printf("Enter Balance: ");
    scanf("%d", &a1.a_bal);
    printf("Enetred Data Successfully");

    fprintf(fAcc, "%d|%s|%s|%d\n", a1.a_id, a1.a_name, a1.a_addr, a1.a_bal);

    fclose(fAcc);
    printf("\nAccount Created Successfully.\n\n");
    return 0;
}


// Inserting data into Transactions file
int createTransaction() {
    FILE *fTran = fopen("transaction.txt", "a");
    if (fTran == NULL) {
        printf("Error opening file.\n");
        return 1;
    }

    printf("Enter Transaction ID: ");
    scanf("%d", &t1.t_id);
    printf("Enter Account Number: ");
    scanf(" %[^\n]s", t1.a_no);
    printf("Enter Transaction Date: ");
    scanf(" %[^\n]s", t1.t_date);
    printf("Enter Transaction Type (enter no. 1=Debit, 2=Credit): ");
    scanf("%d", &t1.t_type);
    printf("Enter Transaction Amount: ");
    scanf("%d", &t1.t_amt);

    fprintf(fTran, "%d|%s|%s|%d|%d\n",
            t1.t_id, t1.a_no, t1.t_date, t1.t_type, t1.t_amt);

    fclose(fTran);
    printf("\nTransaction Added Successfully.\n\n");
    return 0;
}


// Inserting data into Loan file
int createLoan() {
    FILE *fLoan = fopen("loan.txt", "a");
    if (fLoan == NULL) {
        printf("Error opening file.\n");
        return 1;
    }

    printf("Enter Loan ID: ");
    scanf("%d", &l1.l_id);
    printf("Enter Account Number: ");
    scanf("%d", &l1.a_no);
    printf("Enter Loan Date: ");
    scanf(" %[^\n]s", l1.l_date);
    printf("Enter Loan Type: ");
    scanf(" %[^\n]s", l1.l_type);
    printf("Enter Loan Amount: ");
    scanf("%d", &l1.l_amt);
    printf("Enter Loan Duration: ");
    scanf("%d", &l1.l_dur);

    fprintf(fLoan, "%d|%d|%s|%s|%d|%d\n",
            l1.l_id, l1.a_no, l1.l_date, l1.l_type, l1.l_amt, l1.l_dur);

    fclose(fLoan);
    printf("\nLoan Added Successfully.\n\n");
    return 0;
}

// FILE EDIT OPERATIONS
// Edit data in Account file
int editAccount() {
    FILE *fAcc = fopen("accounts.txt", "r");
    FILE *temp = fopen("temp.txt", "w");

    int id, found = 0;

    printf("Enter Account ID: ");
    scanf("%d", &id);
    clearSpace();

    while (fscanf(fAcc, "%d|%[^|]|%[^|]|%d\n",
                  &a1.a_id, a1.a_name, a1.a_addr, &a1.a_bal) != EOF) {

        if (a1.a_id == id) {
            found = 1;

            printf("New Account Name: ");
            scanf(" %[^\n]s",a1.a_name);

            printf("New Address: ");
            scanf(" %[^\n]s",a1.a_addr);

            printf("New Balance: ");
            scanf("%d", &a1.a_bal);
        }

        fprintf(temp, "%d|%s|%s|%d\n",
                a1.a_id, a1.a_name, a1.a_addr, a1.a_bal);
    }

    fclose(fAcc);
    fclose(temp);

    remove("accounts.txt");
    rename("temp.txt", "accounts.txt");

    if (found)
        printf("\nUpdated!\n");
    else
        printf("\nNot Found!\n");
}


// Edit data in Transaction file
int editTransaction() {
    FILE *fTran = fopen("transaction.txt", "r");
    FILE *temp = fopen("temp.txt", "w");
    int id, found = 0;

    printf("Enter Transaction ID: ");
    scanf("%d", &id);
    clearSpace();

    while (fscanf(fTran, "%d|%[^|]|%[^|]|%d|%d\n",
                  &t1.t_id, t1.a_no, t1.t_date,
                  &t1.t_type, &t1.t_amt) != EOF) {

        if (t1.t_id == id) {
            found = 1;

            printf("New Account Number: ");
            scanf(" %[^\n]", t1.a_no);

            printf("New Transaction Date: ");
            scanf(" %[^\n]", t1.t_date);


            printf("New Transaction Type: ");
            scanf("%d", &t1.t_type);

            printf("New Transaction Amount: ");
            scanf("%d", &t1.t_amt);
        }

        fprintf(temp, "%d|%s|%s|%d|%d\n",
                t1.t_id, t1.a_no, t1.t_date,
                t1.t_type, t1.t_amt);
    }

    fclose(fTran);
    fclose(temp);
    remove("transaction.txt");
    rename("temp.txt", "transaction.txt");

    if (found) printf("\nUpdated!");
    else printf("\nNot Found!");
}


int editLoan() {
    FILE *fLoan = fopen("loan.txt", "r");
    FILE *temp = fopen("temp.txt", "w");
    int id, found = 0;

    printf("Enter Loan ID: ");
    scanf("%d", &id);
    clearSpace();

    while (fscanf(fLoan, "%d|%d|%[^|]|%[^|]|%d|%d\n",
                  &l1.l_id, &l1.a_no, l1.l_date,
                  l1.l_type, &l1.l_amt, &l1.l_dur) != EOF) {

        if (l1.l_id == id) {
            found = 1;

            printf("New Account Number: ");
            scanf("%d", &l1.a_no);
            clearSpace();

            printf("New Loan Date: ");
            scanf(" %[^\n]s",l1.l_date);

            printf("New Loan Type: ");
            scanf(" %[^\n]s",l1.l_type);

            printf("New Loan Amount: ");
            scanf("%d", &l1.l_amt);

            printf("New Duration: ");
            scanf("%d", &l1.l_dur);
        }

        fprintf(temp, "%d|%d|%s|%s|%d|%d\n",
                l1.l_id, l1.a_no, l1.l_date,
                l1.l_type, l1.l_amt, l1.l_dur);
    }

    fclose(fLoan);
    fclose(temp);
    remove("loan.txt");
    rename("temp.txt", "loan.txt");

    if (found) printf("\nUpdated!");
    else printf("\nNot Found!");
}


// FILE DELETE OPERATIONS
// Delete data in Account file
int deleteAccount() {
    FILE *fAcc = fopen("accounts.txt", "r");
    FILE *temp = fopen("temp.txt", "w");

    int id;

    printf("Enter Account ID to Delete: ");
    scanf("%d", &id);

    while (fscanf(fAcc, "%d|%[^|]|%[^|]|%d\n",
                  &a1.a_id, a1.a_name, a1.a_addr, &a1.a_bal) != EOF) {

        if (a1.a_id != id) {
            fprintf(temp, "%d|%s|%s|%d\n",
                    a1.a_id, a1.a_name, a1.a_addr, a1.a_bal);
        }
    }

    fclose(fAcc);
    fclose(temp);

    remove("accounts.txt");
    rename("temp.txt", "accounts.txt");

    printf("\nDeleted!\n");
    return 0;
}


// Delete data in Transaction file
int deleteTransaction() {
    FILE *fTran = fopen("transaction.txt", "r");
    FILE *temp = fopen("temp.txt", "w");

    int id;

    printf("Enter Transaction ID to Delete: ");
    scanf("%d", &id);

    while (fscanf(fTran, "%d|%[^|]|%[^|]|%d|%d\n",
                  &t1.t_id, t1.a_no, t1.t_date, &t1.t_type, &t1.t_amt) != EOF) {

        if (t1.t_id != id) {
            fprintf(temp, "%d|%s|%s|%d|%d\n",
                    t1.t_id, t1.a_no, t1.t_date, t1.t_type, t1.t_amt);
        }
    }

    fclose(fTran);
    fclose(temp);

    remove("transaction.txt");
    rename("temp.txt", "transaction.txt");

    printf("\nDeleted!\n");
    return 0;
}


// Delete data in Loan file
int deleteLoan() {
    FILE *fLoan = fopen("loan.txt", "r");
    FILE *temp = fopen("temp.txt", "w");

    int id;

    printf("Enter Loan ID to Delete: ");
    scanf("%d", &id);

    while (fscanf(fLoan, "%d|%d|%[^|]|%[^|]|%d|%d\n",
                  &l1.l_id, &l1.a_no, l1.l_date, l1.l_type, &l1.l_amt, &l1.l_dur) != EOF) {

        if (l1.l_id != id) {
            fprintf(temp, "%d|%d|%s|%s|%d|%d\n",
                    l1.l_id, l1.a_no, l1.l_date, l1.l_type, l1.l_amt, l1.l_dur);
        }
    }

    fclose(fLoan);
    fclose(temp);

    remove("loan.txt");
    rename("temp.txt", "loan.txt");

    printf("\nDeleted!\n");
    return 0;
}


// FILE VIEW OPERATIONS
// View data in Account file
int viewAccount() {
    FILE *fAcc = fopen("accounts.txt", "r");
    if (fAcc == NULL) {
        printf("No accounts found.\n");
        return 1;
    }
    printf("Accounts List...\n");

    while (fscanf(fAcc, "%d|%[^|]|%[^|]|%d",
         &a1.a_id, a1.a_name, a1.a_addr, &a1.a_bal ) != EOF) {
        printf("\nAccount Number : %d\n", a1.a_id);
        printf("Name           : %s\n", a1.a_name);
        printf("Address        : %s\n", a1.a_addr);
        printf("Balance        : %d\n\n", a1.a_bal);
    }
    fclose(fAcc);
    return 0;
}


// View data in Transaction file
int viewTransaction(){

    FILE *fTran = fopen("transaction.txt", "r");
    if (fTran == NULL) {
        printf("No transcations found.\n");
        return 1;
    }
    printf("Transactions List...\n");

    while(fscanf(fTran, "%d|%[^|]|%[^|]|%d|%d",
        &t1.t_id, t1.a_no, t1.t_date, &t1.t_type, &t1.t_amt) != EOF){
        printf("\nTransaction ID: %d \n", t1.t_id);
        printf("Acccount Number:  %s \n", t1.a_no);
        printf("Transaction Date:  %s \n", t1.t_date);
        printf("Transaction Type: %d  \n", t1.t_type);
        printf("Transaction Amount: %d \n\n",  t1.t_amt);
    }
    fclose(fTran);
    return 0;
}

// View data in Loan file
int viewLoan() {

    FILE *fLoan = fopen("loan.txt", "r");
    if (fLoan == NULL) {
        printf("No loan found.\n");
        return 1;
    }
    printf("Loan List...\n");

    while (fscanf(fLoan, "%d|%d|%[^|]|%[^|]|%d|%d",
                  &l1.l_id, &l1.a_no, l1.l_date, l1.l_type, &l1.l_amt, &l1.l_dur) != EOF) {

        printf("\nLoan ID: %d\n", l1.l_id);
        printf("Account Number: %d\n", l1.a_no);
        printf("Loan Date:  %s\n", l1.l_date);
        printf("Loan Type:  %s\n", l1.l_type);
        printf("Loan Amount: %d\n", l1.l_amt);
        printf("Duration: %d\n\n", l1.l_dur);
    }
    fclose(fLoan);
    return 0;
}
