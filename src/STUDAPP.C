#include<stdio.h>
#include<conio.h>
#include<string.h>
//User Defined DayaType--Structure---Data---Insert,Update,Delete,Display,Searching, Sorting.
struct student
{ 
    int rno;
    char name[50];
    int std;
    int marks;
    int active;
};

#define SIZE 1000
struct student srecords[SIZE];
int index = 0, rnos = 1;
void printStudent(struct student s);
void addStudent();
void displayStudents();
void deleteStudentById();
void searchStudentById();
void updateStudentById();
void sortStudentByMarks();
void addStudent()
{
    struct student s;
    if(index == SIZE)
    {
        printf("\nStudent List are full.");
        return;
    }
    s.rno = rnos;
    flushall();
    printf("/nEnter Student Name: ");
    gets(s.name);
    printf("Enter Student Standard: ");
    scanf("%d", &s.std);
    printf("Enter Student Marks: ");
    scanf("%d", &s.marks);
    s.active = 1;
    //s--data---ready to insert into array.
    srecords[index] = s;
    index++;
    rnos++; 
    printf("\nStudent record are successfully inserted...!\n");
}
void displayStudents()
{
    int i;
    if(index == 0)
    {
        printf("\nList of Students are Empty.\n");
        return;
    }
    for(i = 0; i < index; i++)
    {
        if(srecords[i].active == 1)
        {
            printStudent(srecords[i]);
        }
    }
}

void deleteStudentById()
{
    int i, ron, flag = 1;
    printf("\nEnter Student Rno which you want  to Delete Student record : ");
    scanf("%d", &ron);
    for(i = 0; i < index; i++)
    {
        if(srecords[i].rno == ron && srecords[i].active == 1)
        {
            srecords[i].active = 0; //soft delete
            printf("\nStudent Rno : %d is Successfully Deleted from list.\n",srecords[i].rno);
            flag = 0;
            break;
        }
    }
    if(flag)
    {
        printf("\nStudent Rno : %d is not found in list.\n", ron);
    }
}

void searchStudentById()
{
    int i, rno, flag = 1;
    printf("\nEnter Student Rno which you want  to Search Student record : ");
    scanf("%d", &rno);
    for(i = 0; i < index; i++)
    {
        if(srecords[i].rno == rno && srecords[i].active == 1)
        {
            printStudent(srecords[i]);
            flag = 0;
            break;
        }
    }
    if(flag)
    {
        printf("\nStudent Rno : %d is not found in list.\n", rno);
    }
}
void updateStudentById()
{
    int i, rno, flag = 1;
    printf("\nEnter Student Rno which you want  to Update Student record : ");
    scanf("%d", &rno);
    for(i = 0; i < index; i++)
    {
        if(srecords[i].rno == rno && srecords[i].active == 1)
        {
            //update--name,std,marks.
            flushall();
            printf("/nEnter Student Name: ");
            gets(srecords[i].name);
            printf("Enter Student Standard: ");
            scanf("%d", &srecords[i].std);
            printf("Enter Student Marks: ");
            scanf("%d", &srecords[i].marks);
            printf("\nStudent Rno : %d is Successfully Updated in list.\n",srecords[i].rno);
            flag = 0;
            break;
        }
    }
    if(flag)
    {
        printf("\nStudent Rno : %d is not found in list.\n", rno);
    }
}

void sortStudentByMarks()
{
    struct student temp;
    int i, j;
    if(index == 0)
    {
        printf("\nList of Students records are Empty.\n");
        return;
    }
    for(i = 0; i < index; i++)
    {
        for(j = (i + 1); j < index; j++)
        {
            //sorting By Marks wise.
            //if(i<j)----ascending, if(i>j)--descending
            if(srecords[i].marks < srecords[j].marks)
            {
                //swap
                temp = srecords[i];
                srecords[i] = srecords[j];
                srecords[j] = temp;
            }
        }
    }
    printf("\nStudent records are successfully sorted by Marks wise. ");
    displayStudents();
}

void printStudent(struct student s)
{
    printf("\n%d\t%s\t%d\t%d\n", s.rno, s.name, s.std, s.marks);
}

void main()
{
    int choice;
    clrscr();
    do
    {
        printf("\nEnter below Choice : ");
        printf("\n1). Add Student ");
        printf("\n2). Update Student By Id ");
        printf("\n3). Delete Student By Id  ");
        printf("\n4). Display All Student Information ");
        printf("\n5). Searching By Student Id ");
        printf("\n6). Sorting Students By Marks ");
        printf("\n7). Exit Student Application ");
        scanf("%d", &choice);
        switch(choice)
        {
            case 1:
                addStudent();
                break;
            case 2:
                updateStudentById();
                break;
            case 3:
                deleteStudentById();
                break;
            case 4:
                displayStudents();
                break;
            case 5:
                searchStudentById();
                break;
            case 6:
                sortStudentByMarks();
                break;
            case 7:
                printf("\nStudent Application Exit.");
                // delay(1000);
                exit(1);
                break;
        }
    
    } while(choice != 7);
    getch();
}