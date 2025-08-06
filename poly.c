#include<stdio.h>

#define MAX 100


struct Term{
int coeff;
int exp;
};
int addpolynomial(struct Term poly1[], int n1, struct Term poly2[], int n2,struct Term result[])
{
int i=0,j=0,k=0;


while(i<n1 && j<n2)
{
 if(poly1[i].exp>poly2[j].exp)
 {
   result[k++]=poly1[i++];
 }
 else if(poly1[i].exp<poly2[j].exp)
 {
   result[k++]=poly2[j++];
 }
 else
 {
  result[k].exp=poly1[i].exp;
  result[k].coeff=poly1[i].coeff+poly2[j].coeff;
  i++;
  j++;
  if(result[k].coeff!=0)
  {
    k++;
  }
 }
 }

 while(i<n1)result[k++]=poly1[i++];
 while(j<n2)result[k++]=poly2[j++];
 
 return k;
 
}
  
void displaypolynomial(struct Term poly[],int n)
{
  for(int i=0;i<n;i++)
  {
    printf("%dx^%d",poly[i].coeff,poly[i].exp);
    if(i!=n-1)
      printf("+");
  }
  printf("\n");
}

int main()
{
  struct Term poly1[MAX],poly2[MAX],result[MAX];
  int n1,n2,n3;
  
  printf("Enter number of terms in first polynomial:");
  scanf("%d",&n1);
  printf("Enter terms  in decreasing order of exponents:\n");
  for(int i=0;i<n1;i++)
  {
    scanf("%d %d",&poly1[i].coeff,&poly1[i].exp);
  }
  printf("Enter number of terms in second polynomial:");
  scanf("%d",&n2);
  printf("Enter terms in decreasing order of exponents:\n");
  for(int i=0;i<n2;i++)
  {
    scanf("%d %d",&poly2[i].coeff,&poly2[i].exp);
  }
  
  n3=addpolynomial(poly1,n1,poly2,n2,result);
  
  printf("\nFirst Polynomial:");
  displaypolynomial(poly1,n1);
  
  printf("Second Polynomial:");
  displaypolynomial(poly2,n2);
  
  printf("Sum:");
  displaypolynomial(result,n3);
  
  return 0;
 
}

    
