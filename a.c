#include<stdio.h>
void main()
{
int a={107, 100, 206, 300, 409, 509, 601}; //1linel
int *p[]= {a, a+1, a+2, a+3, a+4, a+5}; //Line 
int **pp= p; // line 3
pp++; // line 4
printf("/%d %d %d\n", pp-p, *pp-a,**pp);//lines
*pp++; // line 6
printf("%d %d %d\n", pp-p, pp-a, **pp); //line7
++*pp; // lines
printf ("And Ad 'sd ln", pp-p, *pp-a, **pp); //line q
++ ** pp; //I line lo
printf ("%d %d %d \n", pp-p, *pp-a, **pp); // linell
}