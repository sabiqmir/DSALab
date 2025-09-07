#include <stdio.h>
void traverse(int a[], int n)
{
    for (int i = 0; i < n; i++)
    {
        printf("\ta[%d] = %d",i,a[i]);
    }
    
}
void insert_end(int a[],int *n)
{
    int x;
    printf("Enter The Element : ");
    scanf("%d",&x);
    a[*n]=x;
    (*n)++;
}
void insert_beg(int a[],int *n)
{
    int x;
    printf("Enter The Element : ");
    scanf("%d",&x);
    for (int i = *n-1; i >=0; i--)
    {
        a[i+1]=a[i];
    }
    a[0]=x;
    (*n)++;
}
void insert_any(int a[],int *n)
{
    int x,pos;
    printf("Enter The Element : ");
    scanf("%d",&x);
    printf("Enter The Position of the Element : ");
    scanf("%d",&pos);
    for (int i = *n-1; i >= pos - 1 ; i--)
    {
        a[i+1]=a[i];
    }
    a[pos-1]=x;
    (*n)++;
    
}
void delete_end(int a[],int *n)
{
   *n = *n-1 ; 
//    by memory deallocation
   
}
void delete_beg(int a[],int *n)
{
    int x;
    for (int i = 0; i < *n-1 ; i++)
    {
        a[i] = a[i+1];
    }
    *n = *n-1 ;
}
void delete_any(int a[],int *n)
{
    int x,pos;
    printf("Enter The Element : ");
    scanf("%d",&x);
    printf("Enter The Position of the Element : ");
    scanf("%d",&pos);
    for (int i = pos -1 ; i < *n-1; i++)
    {
        a[i] = a[i+1];
    }
    *n = *n-1;    
    
}
void delete_num(int a[],int *n)
{
    int x,store;
    printf("Enter The Element : ");
    scanf("%d",&x);
    for (int i=0 ; i < *n ; i++)
    {
        if(x == a[i])
        store = i;
    }
    for (int i = store ; i < *n-1 ; i++)
    {
        a[i] = a[i+1];
    }
    *n = *n-1 ;

}
void linear_search(int a[], int n)
{
    int x;
    printf("Enter The Element To Find : ");
    scanf("%d",&x);
    for (int i = 0; i < n; i++)
    {
       if(x == a[i])
       printf("No Found at index a[%d]",i);
    }
    
}
int main()
{
    int a[100],n,i,op;
    printf("Enter The Size Of Array To Create: ");
    scanf("%d",&n);
    for(i=0;i<n;i++)
    {
        printf("\nEnter a[%d] : ",i);
        scanf("%d",&a[i]);
    }
do
{
    printf("\nEnter Command to Use : ");
    printf("\n1.Traverse");
    printf("\n2.Insert At end");
    printf("\n3.Insert At Beginning");
    printf("\n4.Insert At Any place");
    printf("\n5.Delete At Any Place");
    printf("\n6.Delete At Beginning");
    printf("\n7.Delete a Number");
    printf("\n8.Delete At End");
    printf("\n9.Linear Search");
    printf("\n10.Exit Program");
    printf("\n------>>>");
    scanf("%d",&op);
    switch (op)
    {
    case (1):
        traverse(a,n);
        break;
    case (2):
        insert_end(a,&n);
        break;    
        case (3):
        insert_beg(a,&n);
        break;
        case (4):
        insert_any(a,&n);
        break;
        case (5):
        delete_any(a,&n);
        break;
        case (6):
       delete_beg(a,&n);
        break;
        case (7):
        delete_num(a,&n);
        break;
        case (8):
        delete_end(a,&n);
        break;
        case (9):
        linear_search(a,n);
        break;
    default:
        break;
    }
} while (op!=10);

}