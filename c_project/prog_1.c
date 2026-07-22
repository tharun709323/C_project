#include<stdio.h>
#include<string.h>

struct Student{
    int roll;
    char name[50];
    float c_lang_marks;
    float python_marks;
};
struct Student students[100];
int count =0;

int isDuplicateRoll(int roll);
void addStudent();
void displayStudents();
void searchStudent();

int main()
{
    int choice;

    do
    {
      printf("\n==========================\n");
      printf("STUDENT RECORD MANAGEMENT SYSTEM\n");
      printf("\n==========================\n");
      printf("1. add student\n");
      printf("2. display students\n");
      printf("3. search student\n");
      printf("4. exit\n");
      printf("enter your choice:(1 or 2 or 3 or 4)");
      scanf("%d",&choice);
      
      switch(choice)
      {
        case 1:
        addStudent();
        break;

        case 2:
        displayStudents();
        break;

        case 3:
        searchStudent();
        break;

        case 4:
        printf("thank you\n");
        break;

        default:
        printf("invalid choice!\n");
      }
    }while(choice != 4);
    return 0;
        /* code */
    } 


    int isDuplicateRoll(int roll)
    {
        int i;
        for(i=0;i< count;i++)
        {
            if(students[i].roll == roll)
            {
                return 1;
            }
        }
    }


    void addStudent()
    {
        if(count >=100)
        {
            printf("student list is full\n");
            return;
        }
        printf("\nenter roll number : ");
        scanf("%d",&students[count].roll);

        if(isDuplicateRoll(students[count].roll))

        {
            printf("Roll number already exists!\n");
            return;

        }
        getchar();

        printf("enter name : ");
        fgets(students[count].name,sizeof(students[count].name),stdin);

        students[count].name[strcspn(students[count].name,"\n")] ='\0';

        printf("enter c language marks :");
        scanf("%f",&students[count].c_lang_marks);

        printf("enter python marks : ");
        scanf("%f",&students[count].python_marks);

        count++;
        printf("\nstudent added successfully!\n");
    }

    void displayStudents()
    {
        int i;
        float average;

        if(count ==0)
        {
            printf("no records found!\n");
            return;
        }

        printf("\n-----------------------------------------------\n");
        printf("roll_no\tname\tc_marks\tpython_marks\t\taverage\n");
        printf("-------------------------------------------------\n");

        for(i =0;i < count; i++)
        {
            average = (students[i].c_lang_marks + students[i].python_marks)/ 2;

            printf("%d\t%-15s\t%.2f\t%.2f\t\t\t%.2f\n",
                     students[i].roll,
                     students[i].name,
                     students[i].c_lang_marks,
                     students[i].python_marks,
                      average);
        }
    }

        void searchStudent()
        {
            int roll;
            int i;
            float average;

            if(count ==0)
            {
                printf("no records found\n");
                return;

            }
            printf("\nenter roll number to search :");
            scanf("%d",&roll);

            for(i=0; i< count;i++)
            {
                if(students[i].roll ==roll)
                {
                average =(students[i].c_lang_marks + students[i].python_marks)/2;
                printf("\nStudent found\n");
                printf("------------------------------------------\n");
                printf("roll number    :%d\n",students[i].roll);
                printf("name            :%s\n",students[i].name);
                printf("c language marks:%.2f\n",students[i].c_lang_marks);
                printf("python marks: %.2f\n",students[i].python_marks);
                printf("average marks  :%.2f\n",average);
                return;
            }
            }

        printf("student not found!\n");

        
    
}


    
    
