#include<stdio.h>
#include<stdlib.h>
#include<ctype.h>
#include<string.h>
struct Users
{
  char name[50];
  char email[50];
  char password[50];

};
struct Student 
{
    char roll[50];
    char name[50];
    int tclass;
    int aclass;
};
void sign_up()
{
  
  struct Users U,t;
  int c;
while((c=getchar())!='\n'&& c!=EOF);
  while(1)
  {
     printf("Enter User Name:");
     fgets(U.name, sizeof(U.name), stdin);
     U.name[strcspn(U.name,"\n")]='\0';
     printf("Enter Email:");
     fgets(U.email, sizeof(U.email), stdin);
     U.email[strcspn(U.email,"\n")]='\0';
     printf("Enter Password:");
     fgets(U.password, sizeof(U.password), stdin);
     U.password[strcspn(U.password,"\n")]='\0';
     int f=1,fo=1;
for( int i=0;U.email[i]!='\0';i++)
{
   if(U.email[i]=='@')
   {
      f=0;
      break;
      
   }
}
for(int i=0;U.email[i]!='\0';i++)
{

   if(U.email[i]=='.')
   {
      fo=0;
      break;
   }
}

if(f || fo)
{
   printf("Email Must be This type \"xyz@gmail.com\"\n");
   continue;
}


   if(strlen(U.password)!=8)
   {
         printf("Password Must Be 8 Characatars!\n");
         continue;

   }


     int exist=0;
      FILE *fptr = fopen("User.txt", "r");
while(fgets(t.name,sizeof(t.name),fptr)!=NULL && fgets(t.email,sizeof(t.email),fptr)!=NULL &&fgets(t.password,sizeof(t.password),fptr)!=NULL )
  {
     t.email[strcspn(t.email,"\n")]= '\0';
     if(strcmp(U.email,t.email)==0)
     {
        exist=1;
        break;
     }
  }
  fclose(fptr);
  if(exist)
  {
     printf("User Already Exist!!\n");
          continue;
  }
  printf("Sign Up Successfull!\n");
     break;
}
  
  FILE *fptr =fopen("User.txt", "a");
  fprintf(fptr,"%s\n%s\n%s\n",U.name, U.email,U.password);
  fclose(fptr);

  
    
}
void  sign_in()
{
	FILE *fptr = fopen("User.txt", "r");
  struct Users U,t;
  int c;
while((c=getchar())!='\n'&& c!=EOF);
  
 while(1)
 {
     printf("Enter Email:");
     fgets(U.email, sizeof(U.email), stdin);
     U.email[strcspn(U.email,"\n")]='\0';
     printf("Enter Password:");
     fgets(U.password, sizeof(U.password), stdin);
     U.password[strcspn(U.password,"\n")]='\0';
     


     //Data Validation//
   int fo=1,f=1;


for(int i=0;U.email[i]!='\0';i++)
{
   if(U.email[i]=='@')
   {
      f=0;
      break;
   }
}
for(int i=0;U.email[i]!='\0';i++)
{
   if(U.email[i]=='.')
   {
      fo=0;
      break;
   }
}


if(f || fo)
{
   printf("Email Must be This type \"xyz@gmail.com\"\n");
   continue;
}


   if(strlen(U.password)!=8)
   {
         printf("Password Must Be 8 Characatars!\n");
         continue;

   }



int exist=0;
while(fgets(t.name,sizeof(t.name),fptr)!=NULL && fgets(t.email,sizeof(t.email),fptr)!=NULL &&fgets(t.password,sizeof(t.password),fptr)!=NULL )
  {
     t.email[strcspn(t.email,"\n")]= '\0';
  

     if(strcmp(U.email,t.email)==0)
     {
        exist=1;
        break;
     }
  }
  
  fclose(fptr);
  if(!exist)
  {
     printf("User does Not Exist!!\n");
     continue;
  }
  printf("Sign In Successfull!\n");
  break;

 }


}








                             //To Add Student Record//
void add()
{
   struct Student S,t;
   int c;
while((c=getchar())!='\n'&& c!=EOF);
while(1)
{
   printf("Enter ID:");
   fgets(S.roll,sizeof(S.roll), stdin);
   S.roll[strcspn(S.roll,"\n")]= '\0';
   printf("Enter Name:");
   fgets(S.name,sizeof(S.name), stdin);
   S.name[strcspn(S.name,"\n")]= '\0';
   int f=0;
     
	 int i;                               //DATA Validation//
for(i=0;S.name[i]!='\0';i++)
   {
      if(isdigit(S.name[i]) || ispunct(S.name[i]))
      {
         f=1;
         break;
      }
   }
   if(S.roll[2]!='-' || islower(S.roll[1])|| isdigit(S.roll[0])|| isdigit(S.roll[1]) || strlen(S.roll)!=8)
   {
      printf("Error:ID Must Be This Type \"CT-25028\"\n");
      continue;
   }
   if(f)
   {
      printf("Error:Special Characatars Or Digits Are Not Aloowed\n");
      continue;
   };
   int exist=0;
   
   FILE *fptr = fopen("Record.txt", "r");
   while(fgets(t.roll,sizeof(t.roll),fptr)!=NULL && fgets(t.name,sizeof(t.name),fptr)!=NULL && fscanf(fptr,"%d\n", &t.aclass)==1 && fscanf(fptr,"%d\n", &t.tclass)==1 )
   {
      t.roll[strcspn(t.roll,"\n")]= '\0';
      if(strcmp(S.roll,t.roll)==0)
      {
         exist=1;
         break;
      }
   }
   fclose(fptr);
   if(exist)
   {
      printf("ID Already Found!!\n");
           continue;
   }
  break;
}



S.tclass=0;
FILE *fptr = fopen("Record.txt", "a");
S.aclass=0;
fprintf(fptr,"%s\n%s\n%d\n%d\n",S.roll,S.name,S.tclass,S.aclass);
printf("Record Added Successfully!\n");
fclose(fptr);
}

           // To Check Attendence by Student //
void check()
{
 FILE *fptr = fopen("Record.txt","r");
 struct Student S;   
 char searchroll[50];
 int c;
 while((c=getchar())!='\n'&& c!=EOF);
                   //Data Validation//
while(1)
{
printf("Enter Search Roll:");
fgets(searchroll,sizeof(searchroll),stdin);
searchroll[strcspn(searchroll,"\n")]='\0';
if(searchroll[2]!='-' || islower(searchroll[0]) || islower(searchroll[1])|| isdigit(searchroll[0])|| isdigit(searchroll[1]) || strlen(searchroll)!=8)
  {
   printf("Error:ID Must Be This Type \"CT-25028\"\n");
   continue;
  }
   break;
}

int found=0;
while(fgets(S.roll,sizeof(S.roll),fptr)!=NULL && fgets(S.name,sizeof(S.name),fptr)!=NULL && fscanf(fptr,"%d\n", &S.tclass)==1 && fscanf(fptr,"%d\n", &S.aclass)==1 )
{
S.roll[strcspn(S.roll,"\n")]='\0';
S.name[strcspn(S.name,"\n")]='\0';
if(strcmp(searchroll,S.roll)==0)
   {
   if(S.tclass==0 )
      {
             printf("ID:%s\nName:%s\nClasses Held:0\nClasses Attend:0\nPercentage:0.0\n",S.roll,S.name);
                
      }
   else
      {
            float per = (S.aclass*100.0/S.tclass);
            printf("ID:%s\nName:%s\nClasses Held:%d\nClasses Attend:%d\nPercentage:%.2f\n",S.roll,S.name,S.tclass,S.aclass,per);
      }
      found=1;
      break;
   }
}
if(!found)
    {
      printf("Record Not Found!!");
    }
fclose(fptr); 
}

                             //To Delete Student Record//
void delete()
{
FILE *fptr = fopen("Record.txt","r");
FILE *temp = fopen("Temp.txt","a");
struct Student S;  
char deleteroll[50];
int c;
while((c=getchar())!='\n'&& c!=EOF); 
                     //Data Validation//
while(1)
{   
printf("Enter Roll Number to Delete:");
fgets(deleteroll,sizeof(deleteroll),stdin);
deleteroll[strcspn(deleteroll,"\n")]='\0';
if(deleteroll[2]!='-' || islower(deleteroll[0]) || islower(deleteroll[1])|| isdigit(deleteroll[0])|| isdigit(deleteroll[1]) || strlen(deleteroll)!=8)
   {
      printf("Error:ID Must Be This Type \"CT-25028\"\n");
      continue;
   }
break;
}

int found =0;
while(fgets(S.roll,sizeof(S.roll),fptr)!=NULL && fgets(S.name,sizeof(S.name),fptr)!=NULL && fscanf(fptr,"%d\n", &S.aclass)==1&& fscanf(fptr,"%d\n", &S.tclass)==1 )

{
         S.roll[strcspn(S.roll,"\n")]='\0';
         S.name[strcspn(S.name,"\n")]='\0';
         if(strcmp(deleteroll,S.roll)==0)
         {
             found =1;
             continue;
         }
        
        fprintf(temp, "%s\n%s\n%d\n%d\n", S.roll,S.name,S.aclass,S.tclass);
}
if(found)
{
      printf("Record Deleted Successfully!\n");
}
else
{
       printf("Record Not found!!\n");
      
}
    fclose(fptr);
    fclose(temp);
    remove("Record.txt");
    rename("Temp.txt","Record.txt");
}
                          //To Mark Student's Attendence//
void mark()
{
FILE *fptr = fopen("Record.txt","r");
FILE *temp = fopen("Temp.txt","a");
struct Student S;   
char searchroll[50];
int c;
while((c=getchar())!='\n'&& c!=EOF);
                         //Data Validation//
while(1)
{
printf("Enter Search Roll:");
fgets(searchroll,sizeof(searchroll),stdin);
searchroll[strcspn(searchroll,"\n")]='\0';
if(searchroll[2]!='-' || islower(searchroll[0]) || islower(searchroll[1])|| isdigit(searchroll[0])|| isdigit(searchroll[1]) || strlen(searchroll)!=8)
   {
      printf("Error:ID Must Be This Type \"CT-25028\"\n");
      continue;
   }
break;
}

int found=0;
while(fgets(S.roll,sizeof(S.roll),fptr)!=NULL && fgets(S.name,sizeof(S.name),fptr)!=NULL && fscanf(fptr,"%d\n", &S.aclass)==1&& fscanf(fptr,"%d\n", &S.tclass)==1 )

{
         S.roll[strcspn(S.roll,"\n")]='\0';
         S.name[strcspn(S.name,"\n")]='\0';
         if(strcmp(searchroll,S.roll)==0)
         {
            S.tclass+=1;
            int a;
            printf("Mark(1/0):");
            scanf("%d", &a); 
            S.aclass+=a;
            found=1;
            
         }
        
        fprintf(temp, "%s\n%s\n%d\n%d\n", S.roll,S.name,S.aclass,S.tclass);
}
if(found)
    {

      printf("Attendence Marked Successfully!");
    }
    else{
        printf("Record not Found!!");
    }


    fclose(fptr);
    fclose(temp);
    remove("Record.txt");
    rename("Temp.txt","Record.txt");

}
                             //MAIN FUNCTION//
int main()
{

char input[50];
char inp[50];
int ch;
int opt;
char *ptr1;
char *ptr2;
char *ptr3;
char selection[50];
int sel;

while(1)
{
   printf("........................LOGIN......................\n");
   printf("1.Sign Up\n2.Sign In\n");
   printf("Select Option:");
   scanf("%s", selection);
   sel = strtol(selection,&ptr3,10);
   if(ptr3==selection && *ptr3!='\n')
   {
      printf("Error:Enter Either 1 or 2\n");
      continue;
   }
   if(sel==1)
   {
      sign_up();
      break;
   }
   else if(sel==2)
   {
       sign_in();
       break;
   }
   else{
      printf("Invalid Option!\n");
      continue;
   }
}


while(1)
{
   
   printf("1.Teacher\n2.Student\n");
   printf("Are You Teacher or Student?:");
   scanf("%s",input);
   ch = strtol(input,&ptr1,10);
   if(ptr1==input && *ptr1!='\n')
   {
      printf("Error:Enter Either 1 or 2\n");
      continue;
   }
  

if(ch==1)
{
  

   
   while(1)
   {

        printf("\n==================STUDENT ATTENDENCE SYSTEM===================\n");
        printf("1.Add Student\n2.Mark Attendence\n3.Delete Student\n4.Exit\n");
        printf("Enter Option:");
        scanf("%s", inp);
       opt = strtol(inp,&ptr2,10);
   if(ptr2==inp && *ptr2!='\n')
   {
      printf("Error:Enter Either 1,2,3 or 4\n");
      continue;
   }
   
  
        if(opt==1)
         {
               add();
         }
            else if(opt==2)
         {
                mark();
         }
             else if(opt==3)
         {
                 delete();
         }
             else if(opt==4)
         {
                 break;
         }
         else
         {
                printf("Invalid Option");
                continue;
                
         }
   }
}
else if (ch==2)
{
   
   while(1)
   {

        printf("\n=================STUDENT ATTENDENCE SYSTEM===================\n");
        printf("1.Check Attendence\n2.Exit\n");
        printf("Enter Option:");
//        
scanf("%s", inp);
        
        opt = strtol(inp,&ptr2,10);
   if(ptr2==inp && *ptr2!='\n')
   {
      printf("Error:Enter Either 1 or 2\n");
      continue;
   }
   
         if(opt==1)
         {
            check();
         }
         else if(opt==2)
         {
            break;
         }
         else
         {
            printf("Invalid Option");
            continue;
         }
 }
}
else
{
   printf("Invalid Option\n");
   continue;
}
 break;
}  
}
