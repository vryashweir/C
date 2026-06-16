#include <stdio.h>
struct student
{
  int id;
  char name[50];
  int salary;
}N1,N2;
int main()
{

printf("enter the student 1 name:\n");
scanf("%s",N1.name);
printf("enter the student 1 salary:\n");
scanf("%d",&N1.salary);
printf("enter the student 1 id:\n");
scanf("%d",&N1.id);
printf("the student1 name,birth,id is:%s\n%d\n%d\n",N1.name,N1.salary,N1.id);
printf("enter the student 2 name:\n");
scanf("%s",N2.name);
printf("enter the student 2 birth:\n");
scanf("%d",&N2.salary);
printf("enter the student 2 id:\n");
scanf("%d",&N2.id);
printf("the student 2 name,birth,id is:%s\n%d\n%d\n",N2.name,N2.salary,N2.id);
return 0;
}


#include <stdio.h>
int main()
{
  int i;
  int n=50;

  for(i=0;i<=n;i+=2)
  {

    printf("%d\n",i);
  }
  return 0;
}
#include <stdio.h>
int fact(int n)
{
  int i;
  for(i=0;i<n;i++)
  {
  if(n==0)
  {
   return 1;
  }
  else if(n==1)
  {
    return 1;
  }
  else
  {
    return (n*fact(n-1));
  }
  }
}





void main()
{
  int n;
  printf("enter the number:\n");
  scanf("%d",&n);
  fact(n);
  printf("the factorial number is:%d\n",fact(n));
}

//palindrome
#include <stdio.h>
int main()
{
 int i;
 int n;
 int rev=0;
 int orginal;

  printf("enter the number:\n");
  scanf("%d",&n);
  orginal=n;
  while(n!=0)
  {
     rev=(rev*10)+(n%10);
     n=n/10;
  }
  if(rev==orginal)
  {
    printf("the number is palindrome");
  }
  else
  {
    printf("the number is not palindrome");
  }
return 0;
}


//strings
#include <stdio.h>
#include <string.h>

int main()
{
    char name1[] = "yashweir";
    char name2[]="yashwr";
    int length;


    length = strlen(name1);


    printf("The length of the string '%s' is: %d\n", name1, length);
    printf("The copy of the string  is: %s\n",strcpy(name1,name2));
    int z=strcmp(name1,name2);
    printf("the compare of the string is:%d\n",z);

    return 0;
}



