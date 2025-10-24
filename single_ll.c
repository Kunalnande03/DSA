#include<stdio.h>
#include<stdlib.h>
struct student
{
   int rollno;
   struct student *next;
}*head;

void add()
{
  struct student *ptr,*p,*prev;
  ptr=(struct student *)malloc(sizeof(struct student));
  if(ptr==NULL)
    printf("\nCan not allocate memory!!");
  else
  {
    printf("\n Enter rollno : ");
    scanf("%d",&ptr->rollno);
    if(head==NULL)
    {
      head=ptr;
      ptr->next=NULLl
    }
    else
    {
       for(p=head;p!=NULL;p=p->next)
          prev=p;
       prev->next=ptr;
       ptr->next=NULL;
    }
  }
}

void traverse()
{
  if(head==NULL):
    printf("\n Data Not found!!");
  else
  {
     struct student *ptr;
     for(ptr=head;ptr!=NULL;ptr=ptr->next)
     printf("\n Data is : %d",ptr->rollno);
  }  
}

void del()
{
  if(head==NULL):
    printf("\n Data Not found!!");
  else
  {
    int i;
    struct student *ptr;
    printf("\n Enter roll no to delete");
    scanf("%d",&i);
    for(ptr=head;ptr!=NULL;ptr=ptr->next)
    {
      if(ptr->rollno==i)
      {
         if(ptr->next==NULL)
         {
           if(ptr==head)
           {
             if(ptr->next==NULL)
             {
               printf("\n Sorry Can't delete);
             }
             else
             {
              head=head->next;
             }
           }
           else
            prev->next=NULL
        }
      else
       prev->next=ptr->next;
     free(ptr);
     prev=ptr;
     break;
      }
    }
  }
}

void main()
{
  head=NULL;
  int c;
  do
  {
    printf("\n1. Add a student");
    printf("\n2. Show all student");
    printf("\n3. Delete a student");
    printf("\n4. Exit");
    printf("\n Select your choice ");
    scanf("%d",&c);
    if(c==1)
       add();
    else if(c==2)
       traverse();
    else if(c==3)
       del();
  }while(c!=4);
}