#include <bits/stdc++.h>
using namespace std;
int N;

void Traverse(int A[], int pivot)
{
    for (int i=0;i<N;i++)
    {
        if (A[i]==pivot)
            cout<<"["<<A[i] <<"] ";
        else
            cout<<A[i]<<" ";
    }

    cout<<"\n\n";
}

int Partition(int A[], int BEG, int END)
{
    int LOC = BEG;
    int LEFT = BEG;
    int RIGHT = END;
    int temp;

    int pivot = A[LOC];

    cout<<"\nPivot = "<<pivot<<"\n";
    Traverse(A,pivot);

    while (LEFT<RIGHT)
    {
        while (A[LOC]<=A[RIGHT] && LOC!=RIGHT)
            RIGHT--;

        if (A[LOC] > A[RIGHT])
        {
            temp=A[LOC];
            A[LOC]= A[RIGHT];
            A[RIGHT]=temp;
            LOC=RIGHT;
        }

        Traverse(A,pivot);

        while (A[LEFT]<=A[LOC] && LEFT!=LOC)
            LEFT++;


        if (A[LEFT] > A[LOC])
        {
            temp = A[LEFT];
            A[LEFT] = A[LOC];
            A[LOC] = temp;
            LOC = LEFT;
        }

        Traverse(A,pivot);
    }

    cout << "Pivot ["<<A[LOC]<< "] placed at position "
         << LOC+1 << "\n\n";

    return LOC;
}

void QuickSort(int A[], int BEG, int END)
{
    if (BEG < END)
    {
        int LOC = Partition(A, BEG, END);

        Traverse(A, A[LOC]);

        QuickSort(A,BEG,LOC-1);
        QuickSort(A,LOC+1,END);
    }
}

int main()
{
    int A[] = {44, 33, 11, 55, 77, 90, 40, 60, 99, 22, 88, 66};

    N = sizeof(A)/sizeof(A[0]);

    cout << "Original Array:\n";
    Traverse(A,-1);

    cout << "\n--- Partition Steps ---\n";

    QuickSort(A,0,N-1);

    cout << "\nSorted Array:\n";
    Traverse(A,-1);

    return 0;
}