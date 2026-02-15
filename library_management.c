#include<stdio.h>
#include<stdlib.h>
#include<string.h>
#define MAX_BOOKS 5
#define MAX_STUDENT 2


 typedef struct book{
    int bookId;
    char book_name[50];
    char author[50];
    int Price;

 } BOOK;

typedef struct student{
    char name[50];
    char department[50];
    int roll_no;

 } stu;

  BOOK cse[] = {
    {101, "Data Structures and Algorithms", "Narasimha", 350},
    {102, "Operating Systems Concepts", "Galvin", 400},
    {103, "Computer Networks", "Tanenbaum", 450},
    {104, "Introduction to Algorithms", "CLRS", 500},
    {105, "Programming in C", "E. Balagurusamy", 300}
};

    
 BOOK ece[]=
 {    {201, "Electronic Devices and Circuits", "Boylestad", 375},
    {202, "Signals and Systems", "Oppenheim", 420},
    {203, "Digital Logic Design", "Morris Mano", 390},
    {204, "Communication Systems", "Haykin", 460},
    {205, "Microprocessors & Microcontrollers", "Mazidi", 430}


 } ;
 BOOK civil[]=
 {  {301, "Strength of Materials", "R.K. Bansal", 380},
    {302, "Surveying Vol I", "S.K. Duggal", 340},
    {303, "Soil Mechanics", "Gopal Ranjan", 410},
    {304, "Building Construction", "Sushil Kumar", 360},
    {305, "Hydraulics and Fluid Mechanics", "Modi & Seth", 390}

 };
 BOOK mech[]=
 {   {401, "Engineering Thermodynamics", "P.K. Nag", 420},
    {402, "Theory of Machines", "S.S. Rattan", 400},
    {403, "Fluid Mechanics", "R.K. Bansal", 440},
    {404, "Strength of Materials", "R.S. Khurmi", 370},
    {405, "Manufacturing Engineering", "Kalpakjian", 450}

 };

 BOOK book[MAX_BOOKS];
 stu student[MAX_STUDENT];
 

void addbooks();
void removebook();
int total_price();
void student_details();
void search_department();
void display_books();
void search_books();
void borrow_books();


 int main(){
   int choice;
    do{ 
        printf("-----------ENTER YOUR CHOICE-----------\n");
        printf("1.STUDENT DETAILS\n2.ADD BOOKS\n3.DISPLAY BOOKS\n4.DISPLAY STUDENT\n5.SEARCH BOOKS\n6.BORROW BOOKS\n7.EXI\n ");
        printf("\n");
        scanf("%d",&choice);
        switch(choice){
            case 1:
            student_details();
            break;
             case 2:
            addbooks();
            break;
             case 3:
            display_books();
            break;
             case 4:
            search_department();
            break;
             case 5:
            search_books();
            break;
             case 6:
            borrow_books();
            break;
            case 7:
            printf("<<<<<<<<<<EXITING THE MENU>>>>>>>>");
            break;
        }
    }while(choice!=7);
    return 0;

 }

void addbooks(){
    char department_book[50];
    char text[50];
    char filename[50];

    for(int i=0;i<MAX_BOOKS;i++) 
    {
         printf("ENTER DEPARTMENT:");
         scanf("%s",department_book);

    
        printf("ENTER BOOK AUTHOR:");
        scanf("%s",book[i].author);
        printf("ENTER BOOK NAME:");
        scanf("%s",book[i].book_name);
        printf("ENTER BOOK ID:");
        scanf("%d",&book[i].bookId);

        printf("ENTER BOOK PRICE:");
        scanf("%d",&book[i].Price);

        sprintf(filename,"%s_BOOKS.txt",department_book);

        FILE *pfile=fopen(filename,"a");
            if(pfile==NULL)
            {
                printf("ERROR OPENING FILE %s",filename);
            } 

    
        fprintf(pfile,"AUTHOR:%s\n",book[i].author);
        fprintf(pfile,"NAME:%s\n",book[i].book_name);
        fprintf(pfile,"BOOK ID:%d\n",book[i].bookId);
        fprintf(pfile,"PRICE:%d",book[i].Price);
            
        
    
    fclose(pfile);

}
}

void student_details(){

    for(int i=0;i<MAX_STUDENT;i++)
        {   
            printf("ENTER STUDENT DETAILS FOR %d\n",i+1);
            printf("ENTER YOUR NAME:");
            scanf("%s",student[i].name);
            printf("\n");
            printf("ENTER YOUR DEPARTMENT:");
            scanf("%s",student[i].department);
            printf("\n");
            printf("ENTER YOUR ROLL NO:");
            scanf("%d",&student[i].roll_no);
        
            char filename[100];
            sprintf(filename, "%s_students.txt", student[i].department);
            FILE *pfile=fopen(filename,"a");
            if(pfile==NULL)
            {
            printf("ERROR OPENING FILE %s",student[i].department);
            continue;
            }
        

            fprintf(pfile,"NAME:%s\n",student[i].name);
            fprintf(pfile,"ROLL NO:%d\n",student[i].roll_no);
            fprintf(pfile,"DEPARTMENT:%s\n",student[i].department);
            fclose(pfile);


        }

    }    

void search_department(){
    char department[50];
    char text[100];
    char filename[50];
    printf("Enter department name to read file: ");
    scanf("%s", department);

    sprintf(filename,"%s_students.txt",department); //stores string in memory & creates file of that deparement & assign it in filename & creates a file .
    printf("READING DATA FROM FILE %s\n",filename);
    

    FILE *pfile=fopen(filename,"r");
    if(pfile==NULL)
    {   
        printf("ERROR OPENING FILE %s",filename);

    }
    else
    {  
        while(fgets(text,sizeof(text),pfile)!=NULL)
        {   
            printf("%s",text);

        }
        fclose(pfile);
    }

}


void display_books(){
    char text[1024];
    FILE *pfile=fopen("BOOKS.txt","r");
    if(pfile==NULL)
    {
        printf("ERROR OPENING FILE!");
    }

    while(fgets(text,sizeof(text),pfile)!=NULL){
        printf("%s",text);
    }

      fclose(pfile);


}
    

void search_books()
{     
    char branch[20];
    printf("ENTER DEPARTMENT TO DISPLAY BOOKS:");
    scanf("%s",branch);
    
    for(int i =0;i<MAX_BOOKS;i++)
    {  
        if(strcmp(branch,"cse")==0)
        {
            printf("BOOK ID:%d\nBOOK NAME:%s\n",cse[i].bookId,cse[i].book_name);
        }
        else if(strcmp(branch,"civil")==0)
        {   
            
            printf("BOOK ID:%d\nBOOK NAME:%s\n",civil[i].bookId,civil[i].book_name);

        }
        else if(strcmp(branch,"ece")==0)
        {   
            
            printf("BOOK ID:%d\nBOOK NAME:%s\n",ece[i].bookId,ece[i].book_name);

        }
         else if(strcmp(branch,"mech")==0)
        {   
            printf("BOOK ID:%d\nBOOK NAME:%s\n",mech[i].bookId,mech[i].book_name);

        }
        else
        {
            printf("INVALID INPUT!!");
        }
}
}


void borrow_books(){
    char branch[50];
    int id,i,j,n;
    int Ids[10];
    int total=0;
        printf("ENTER YOUR BRANCH:");
        scanf("%s",branch);

    if(strcmp(branch,"cse")==0)
      {   for( i=0;i<MAX_BOOKS;i++)
        {
                printf("BOOK ID:%d\nBOOK NAME:%s\n",cse[i].bookId,cse[i].book_name);
        }
         
        printf("HOW MANY BOOKS YOU WANT TO BORROW:");
        scanf("%d",&n);
            
        for(int j=0;j<n;j++)
        {
            printf("ENTER BOOK ID: ");
            scanf("%d",&Ids[j]);
        }

    for(int j=0;j<n;j++)
    {
            for( i=0;i<MAX_BOOKS;i++)
        {
            if(cse[i].bookId==Ids[j])
            {
                printf("YOU BORROWED:%s\n",cse[i].book_name);
                total+=cse[i].Price;
                
            }
        }
    }
    
    printf("TOTAL PRICE:%dRS\n",total);
}
    
   else if(strcmp(branch,"civil")==0)
      {   for( i=0;i<MAX_BOOKS;i++)
        {
                printf("BOOK ID:%d\nBOOK NAME:%s\n",civil[i].bookId,civil[i].book_name);
                
        }
         
        printf("HOW MANY BOOKS YOU WANT TO BORROW:");
        scanf("%d",&n);
            
        for(int j=0;j<n;j++)
        {
            printf("ENTER BOOK ID: ");
            scanf("%d",&Ids[j]);
        }

    for(int j=0;j<n;j++)
    {
            for( i=0;i<MAX_BOOKS;i++)
        {
            if(civil[i].bookId==Ids[j])
            {
                printf("YOU BORROWED:%s\n",civil[i].book_name);
                total+=civil[i].Price;
            }
        }
    }
    printf("TOTAL PRICE:%dRS\n",total);
}

   else if(strcmp(branch,"ece")==0)
      {   
        for( i=0;i<MAX_BOOKS;i++)
        {
                printf("BOOK ID:%d\nBOOK NAME:%s\n",ece[i].bookId,ece[i].book_name);
        }
         
        printf("HOW MANY BOOKS YOU WANT TO BORROW:");
        scanf("%d",&n);
            
        for(int j=0;j<n;j++)
        {
            printf("ENTER BOOK ID: ");
            scanf("%d",&Ids[j]);
        }

        for(int j=0;j<n;j++)
        {
            for( i=0;i<MAX_BOOKS;i++)
           {
                if(ece[i].bookId==Ids[j])
               {
                    printf("YOU BORROWED:%s\n",ece[i].book_name);
                    total+=ece[i].Price;
               }        
           }
            
       }

       printf("TOTAL PRICE:%dRS\n",total);

    }
    else if(strcmp(branch,"mech")==0)
      {   
        for( i=0;i<MAX_BOOKS;i++)
        {
                printf("BOOK ID:%d\nBOOK NAME:%s\n",mech[i].bookId,mech[i].book_name);
        }
         
        printf("HOW MANY BOOKS YOU WANT TO BORROW:");
        scanf("%d",&n);
            
        for(int j=0;j<n;j++)
        {
            printf("ENTER BOOK ID: ");
            scanf("%d",&Ids[j]);
        }

        for(int j=0;j<n;j++)
        {
            for( i=0;i<MAX_BOOKS;i++)
           {
                if(mech[i].bookId==Ids[j])
               {
                    printf("YOU BORROWED:%s\n",mech[i].book_name);
                    total+=mech[i].Price;
               }        
           }
       }
    printf("TOTAL PRICE:%dRS\n",total);

    }
     
}
























                 


   