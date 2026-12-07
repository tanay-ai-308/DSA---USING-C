#include<stdio.h>
#define MAX 100

int Partition(int [],int ,int );
void QuickSort(int [],int ,int );

int main(void)
{
	int iNo;
	int Arr[MAX];
	int iCounter;

	printf("\nHow manynumber you want to sort?\n-> ");
	scanf("%d",&iNo);

	for(iCounter = 0 ; iCounter<iNo ;iCounter++)
	{
		printf("\nEnter %d element - ",iCounter+1);
		scanf("%d",&Arr[iCounter]);
	}

	QuickSort(Arr , 0 , iNo-1);

	printf("\nSorted elements are :- \n\t");
	for(iCounter = 0 ; iCounter<iNo ; iCounter++)
		printf("%d ",Arr[iCounter]);

	return 0;
}

void QuickSort(int Arr[] , int iLow , int iUp)
{
	int iPivotLoc;

	if(iLow>iUp)
		return;

	iPivotLoc = Partition(Arr , iLow , iUp);

	QuickSort(Arr , iLow , iPivotLoc-1);
	QuickSort(Arr , iPivotLoc+1 , iUp);
}

int Partition(int Arr[] , int iLow , int iUp)
{
	int iPivot;
	int iCounter1;
	int iCounter2;
	
	iCounter1 = iLow+1;
	iCounter2 = iUp;

	iPivot = Arr[iLow];

	while(iCounter1 <= iCounter2)
	{
		while((Arr[iCounter1]<iPivot) && (iCounter1 < iUp))
			iCounter1++;

		while(Arr[iCounter2]>iPivot)
			iCounter2--;

		if(iCounter1 < iCounter2)
		{
			Arr[iCounter2] = Arr[iCounter1] ^ Arr[iCounter2];	
			Arr[iCounter1] = Arr[iCounter1] ^ Arr[iCounter2];	
			Arr[iCounter2] = Arr[iCounter1] ^ Arr[iCounter2];	
			
			iCounter1++;
			iCounter2--;
		}
		else
			iCounter1++;
	}

	Arr[iLow] = Arr[iCounter2];
	Arr[iCounter2] = iPivot;

	return iCounter2;
}

/*
How manynumber you want to sort?
-> 10

Enter 1 element - 64

Enter 2 element - 27

Enter 3 element - 59

Enter 4 element - 69

Enter 5 element - 215

Enter 6 element - 06

Enter 7 element - 274

Enter 8 element - 38

Enter 9 element - 299

Enter 10 element - 42

Sorted elements are :-
        6 27 38 42 59 64 69 215 274 299
*/