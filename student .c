#include<stdio.h>
struct Employee{
int id;
char name[50];
float basicSalary;
float hra;
float da;
float grossSalary;
};
struct Employee emp[100];
int count =0;
void addEmployee(){
printf("\nEnter Employee ID:");
scanf("%d",&emp[count].id);
printf("Enter Name:");
scanf("%s",emp[count].name);
printf("Enter Basic Salary:");
scanf("%f",&emp[count].basicSalary);
emp[count].hra=0.20*
emp[count].basicSalary;
emp[count].da=0.10*
emp[count].basicSalary;
emp[count].grossSalary=
emp[count].basicSalary+emp[count].hra+emp[count].da;
count++;
printf("Employee Added Successfully!\n");
}
void displayEmployee(){
    if(count==0){
        printf("\nNo records found!\n");
        return ;
    }
    printf("\nEmployee Records:\n");
    for(int i=0;i<count;i++){
        printf("\nID:%d",emp[i].id);
        printf("\nName:%s",emp[i].name);
        printf("\nBasic Salary:%2f",emp[i].basicSalary);
        printf("\nHRA:%2f",emp[i].hra);
        printf("\nDA:%2f",emp[i].da);
        printf("\nGross Salary:%2f\n",emp[i].grossSalary);
    }

    }
    int main(){
    int choice;
    do{
        printf("\n---Employee Management System---");
        printf("\n1.Add Employee");
        printf("\n2.Dislpay Employee");
        printf("\n3.Exist");
        printf("\Enter your choice:");
        scanf("%d",&choice);
        switch(choice){
    case 1:
        addEmployee();
        break;
    case 2:
        displayEmployee();
        break;
        case 3:
        printf("Exiting program...");
        break;
        default:
        printf("Invalid choice!");
    }
    }
while(choice!=3);
return 0;
    }
