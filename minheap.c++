#include <iostream>
using namespace std;

int heap[100];
int n = 0;

// Function to insert an element
void insert(int value)
{
    n++;
    int i = n - 1;

    heap[i] = value;

    // Compare with parent and swap
    while(i > 0)
    {
        int parent = (i - 1) / 2;

        if(heap[i] < heap[parent])
        {
            swap(heap[i], heap[parent]);
            i = parent;
        }
        else
        {
            break;
        }
    }
}

// Min Heap
void display()
{
    cout << "Min Heap: ";

    for(int i = 0; i < n; i++)
    {
        cout << heap[i] << " ";
    }

    cout << endl;
}

int main()
{
    int size, value;

    cout << "Enter number of elements: ";
    cin >> size;

    cout << "Enter elements: ";

    for(int i = 0; i < size; i++)
    {
        cin >> value;
        insert(value);
    }

    cout << "\nMin Heap after insertion:" << endl;
    display();

    cout << "\nEnter new element to insert: ";
    cin >> value;

    insert(value);

    cout << "\nMin Heap after inserting new element:" << endl;
    display();

    return 0;
}