#include<stdio.h>
struct student
{
  int rollno;
  struct student *prev,*next;
}*head,*end;

void add()
{
  struct student *ptr;
  ptr=(struct student *)malloc(sizeof(struct student));
  if(ptr==NULL)
    printf("\n Memory can't allocated");
  else
  {
    if(head==NULL)
    {
      head=end=ptr;
      head->prev=head->next=NULL;
    }
    else
    {
      end->next=ptr;
      ptr->prev=end;
      end=ptr;
      end->next=NULL;
    }
  }
}

void treverse()
{
  struct student *ptr;
  for(ptr=head;(ptr);ptr=ptr->next);
     printf("\n Roll no. %d",ptr->rollno);
}

void rtreverse()
{
  struct student *ptr;
  for(ptr=end;(ptr);ptr=ptr->prev)
     printf("\n Roll no. %d",ptr->rollno);
}
void search()
{
  struct student *ptr;
  int no;
  printf("\n Enter no to search ");
  scanf("%d",&no);
  for(ptr=head;(ptr);ptr=ptr->next)
  {
   if(ptr->data==no)
   {
     printf("\n Find It!");
     printf("\n Roll No. is %d",&ptr->rollno);
   }
  }
}
void main()
{
  head=end=NULL;
  int c;
  do
  {
    printf("\n 1. Add Roll No. ");
    printf("\n 2. Show Roll No. ");
    printf("\n 3. Reverse Roll No. ");
    printf("\n 4. Exit ");
    printf("\n Select your choice ");
    scanf("%d",&c);
    if(c==1)
      add();
    else if(c==2)
      treverse();
    else if(c==3)
      rtreverse();
  }while(c!=4);

}