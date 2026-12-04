#include <iostream>

using namespace std;

void insertsorter(int arr[], int size)
{
    for(int i = 1;i < size; i++)
    {
        int inserted = arr[i];
        int j = i - 1;
        while(j >= 0 && inserted < arr[j])
        {
            arr[j + 1] = arr[j];
            j--;
        }
            arr[j + 1] = inserted;
    }
}
void printer(int arr[], int size)
{
    for(int i=0;i < size;i++)
    {
        cout<< arr[i] << " ";
    }
    cout<<endl;
}
int main()
{
    int test[]={5,6,15,21,3,4,8,1,2};
cout<< "pre-sort: ";
    printer(test,9);
    insertsorter(test,9);
cout<< "post-sort: ";
    printer(test,9);

    cout << "Ay 5edma <3 " << endl;

    return 0;
}
