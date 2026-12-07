#include<stdio.h>
#define MAX 50

void MergeSort(int [] , int , int );
void Copy(int [] , int [] , int , int );
void Merge(int [] , int [] , int , int , int , int );

int main(void)
{
	int iNo;
	int Arr[MAX];
	int iCounter;

	printf("\nHow many numbers you want to enter :- ");
	scanf("%d",&iNo);

	for(iCounter = 0 ; iCounter<iNo ; iCounter++)
	{
		printf("\nEnter %d element :- ",iCounter+1);
		scanf("%d",&Arr[iCounter]);
	}

	MergeSort(Arr,0,iNo-1);

	printf("\n\nSorted elements are :\n\t");
	for(iCounter = 0 ; iCounter<iNo ; iCounter++)
		printf("%d\t",Arr[iCounter]);

	return 0;
}

void MergeSort(int Arr[] , int iLow , int iUp)
{
	int iMid;
	int Temp[MAX];

	if(iLow<iUp)
	{
		iMid = (iLow+iUp)/2;
		MergeSort(Arr,0,iMid);
		MergeSort(Arr,iMid+1,iUp);

		Merge(Arr,Temp,iLow,iMid,iMid+1,iUp);
		Copy(Arr,Temp,iLow,iUp);
	}
}

void Merge(int Arr[] , int Temp[] , int iLow1 , int iUp1 , int iLow2 , int iUp2)
{
	int iCounter1 = iLow1;
	int iCounter2 = iLow2;
	int iCounter3 = iLow1;

	while((iCounter1<=iUp1) && (iCounter2<=iUp2))
	{
		if(Arr[iCounter1]<=Arr[iCounter2])
			Temp[iCounter3++] = Arr[iCounter1++];
		else
			Temp[iCounter3++] = Arr[iCounter2++];
	}

	while(iCounter1<=iUp1)
		Temp[iCounter3++] = Arr[iCounter1++];
	while(iCounter2<=iUp2)
		Temp[iCounter3++] = Arr[iCounter2++];
}

void Copy(int Arr[] , int Temp[] , int iLow , int iUp)
{
	int iCounter;
	for(iCounter = iLow ; iCounter <= iUp ; iCounter++)
		Arr[iCounter] = Temp[iCounter];
}
/*

How many numbers you want to enter :- 10

Enter 1 element :- 512

Enter 2 element :- 981

Enter 3 element :- 245

Enter 4 element :- 319

Enter 5 element :- 555

Enter 6 element :- 700

Enter 7 element :- 213

Enter 8 element :- 123

Enter 9 element :- 489

Enter 10 element :- 971


Sorted elements are :
        123     213     245     319     489     512     555     700     971     981
*/