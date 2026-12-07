#include<stdio.h>
#define MAX 100

int DelNode(int [] , int *);
void Display(int [] , int );
void HeapSort(int [] , int );
void BuildHeap(int [] , int );
void Rearrange(int [] , int , int);

int main(void)
{
	int iNo;
	int Arr[MAX];
	int iCounter;

	printf("\nHow manynumber you want to sort?\n-> ");
	scanf("%d",&iNo);

	for(iCounter = 1 ; iCounter<=iNo ;iCounter++)
	{
		printf("\nEnter %d element - ",iCounter);
		scanf("%d",&Arr[iCounter]);
	}

	printf("\nEntered list is :\n->\t");
	Display(Arr , iNo);

	HeapSort(Arr , iNo);

	printf("\nSorted List is :\n->\t");
	Display(Arr , iNo);

	return 0;
}

void HeapSort(int Arr[] , int iSize)
{
	int iMax;

	BuildHeap(Arr , iSize);

	printf("\nHeap is :\n->\t");

	Display(Arr , iSize);

	while(iSize>1)
	{
		iMax = DelNode(Arr , &iSize);
		Arr[iSize+1] = iMax;
	}
}

void BuildHeap(int Arr[] , int iSize)
{
	int iCounter;

	for(iCounter = iSize/2 ; iCounter>=1 ; iCounter--)
		Rearrange(Arr , iCounter , iSize);
}

int DelNode(int Arr[] , int *piSize)
{
	int iMax = Arr[1];

	Arr[1] = Arr[*piSize];
	(*piSize)--;

	Rearrange(Arr , 1 , *piSize);

	return iMax;
}

void Rearrange(int Arr[] , int iCounter , int iSize)
{
	int iLeft = 2*iCounter;
	int iRight = iLeft+1;
	int iNo = Arr[iCounter];

	while(iRight <= iSize)
	{
		if(iNo>=Arr[iLeft] && iNo>=Arr[iRight])
		{
			Arr[iCounter]=iNo;
			return ;
		}
		else
			if(Arr[iLeft] > Arr[iRight])
			{
				Arr[iCounter] = Arr[iLeft];
				iCounter = iLeft;
			}
			else
			{
				Arr[iCounter] = Arr[iLeft];
				iCounter = iRight;
			}

		iLeft = 2*iCounter;
		iRight = iLeft+1;
	}

	if(iLeft == iSize && iNo<Arr[iLeft])
	{
		Arr[iCounter] = Arr[iLeft];
		iCounter = iLeft;
	}

	Arr[iCounter] = iNo;
}

void Display(int Arr[] , int iNo)
{
	int iCounter;

	for(iCounter = 1 ; iCounter<=iNo ; iCounter++)
		printf("%d ",Arr[iCounter]);
}

/*

How manynumber you want to sort?
-> 10

Enter 1 element - 68

Enter 2 element - 87

Enter 3 element - 90

Enter 4 element - 46

Enter 5 element - 98

Enter 6 element - 35

Enter 7 element - 73

Enter 8 element - 92

Enter 9 element - 24

Enter 10 element - 10

Entered list is :
->      68 87 90 46 98 35 73 92 24 10
Heap is :
->      92 92 90 68 87 35 73 46 24 10
Sorted List is :
->      10 24 35 35 46 68 68 68 92 92

*/