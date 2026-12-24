#include <iostream>
using namespace std;

class MaxHeap
{
    int arr[100];
    int size;

public:

    MaxHeap()
    {
        size = 0;
    }

    // Function to insert a new element
    void insert(int value)
    {
        // Add new element at the end
        size++;
        int index = size;
        arr[index] = value;

        // Compare with parent and swap if needed
        while (index > 1)
        {
            int parent = index / 2;

            // If child is greater than parent
            if (arr[index] > arr[parent])
            {
                swap(arr[index], arr[parent]);
                index = parent;
            }
            else
            {
                break;
            }
        }
    }

    // Function to display the heap
    void display()
    {
        cout << "Max Heap elements: ";

        for (int i = 1; i <= size; i++)
        {
            cout << arr[i] << " ";
        }

        cout << endl;
    }
};

int main()
{
    MaxHeap heap;

    heap.insert(10);
    heap.insert(20);
    heap.insert(30);
    heap.insert(40);
    heap.insert(50);

    heap.display();

    return 0;
}
// max heap insertion