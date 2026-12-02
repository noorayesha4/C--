#include<iostream>
//Display function
void displayMarks(int arry[],int size){
    
    for(int i=0;i<size;i++){
        std::cout<<arry[i]<<" ";
     }
     std::cout << "\n";
}
//Insert function
void insertMarks(int arry[],int &size,int capacity){
    if(size==capacity){
        std::cout<<"Array is full!! cannot insert new marks\n ";
        return;
    }
    int newMarks;
    std::cout<<"Enter marks(0 to 100) to insert: ";
    std::cin>>newMarks;
    while(newMarks<0||newMarks>100){
            std::cout<<"Invalid input!!\nEnter student marks: ";
            std::cin>>newMarks;}
    int position;
    std::cout<<"Enter index 0 to "<<size<<": ";
    std::cin>>position;
    while(position<0||position>size){
        std::cout<<"Invalid input!!\nEnter Index: ";
            std::cin>>position;}
    for(int i=size;i>position;i--){
        arry[i]=arry[i-1];
    }
    arry[position]=newMarks;
    size++;
    std::cout << "Marks inserted successfully!\n";
    }
    //bubble sort function
void bubblesort(int arr[],int size, bool ascending){
  for (int i = 0; i < size - 1; i++){
    for (int j = 0; j < size - 1 - i; j++){
        if ((ascending && arr[j] > arr[j + 1]) ||
       (!ascending && arr[j] < arr[j + 1]))
{
    int temp = arr[j];
    arr[j] = arr[j + 1];
    arr[j + 1] = temp;
}}}}
//highest num function
int findHighest(int arr[], int size)
{
    int highest = arr[0];

    for (int i = 1; i < size; i++)
    {
        if (arr[i] > highest)
        {
            highest = arr[i];
        }
    }

    return highest;
}
//smallest num function
int findSmallest(int arr[],int size){
    int smallest=arr[0];
    for(int i=0;i<size;i++){
        if(arr[i]<smallest){
            smallest=arr[i];
        }
    }
    return smallest;
}
    
int main(){
    //Array declaration
    int arr[20];
    int size=5;
    //input marks
    for(int i=0;i<size;i++){
        std::cout<<"Enter student marks: ";
        std::cin>>arr[i];
        while(arr[i]<0||arr[i]>100){
            std::cout<<"Invalid input!!\nEnter student marks: ";
            std::cin>>arr[i];
        }
    }
    int choice;
    do{
        std::cout<<"\n=========STUDENT MARKS MANAGEMENT SYSTEM=========\n";
        std::cout<<"1. DISPLAY MARKS\n";
        std::cout<<"2. INSERT MARKS\n";
        std::cout<<"3. SORT ASCENDING\n";
        std::cout<<"4. SORT DESCENDING\n";
        std::cout<<"5. HIGHEST MARKS\n";
        std::cout<<"6. LOWEST MARKS\n";
        std::cout<<"7. EXIT\n";
        std::cout<<"===================================================";
        std::cout<<"\nEnter your choice: ";
        std::cin>>choice;
        switch (choice)
        {
        case 1:
              std::cout<<"Array: ";
              displayMarks(arr,size);
            break;
        case 2:
             insertMarks(arr,size,20);
             displayMarks(arr,size);
            break;
        case 3:
              bubblesort(arr, size, true);
             std::cout << "Marks sorted in ascending order!\n";
            break;
        case 4:
             bubblesort(arr, size, false);
             std::cout << "Marks sorted in descending order!\n";
            break;
        case 5:
            std::cout << "Highest Marks: "
              << findHighest(arr, size) << "\n";
            break;
        case 6:
            std::cout << "Smallest Marks: "
              << findSmallest(arr, size) << "\n";
            break;
        case 7:
            std::cout<<"PROGRAM EXITED!!";
            break;   
        
        
        default:
            std::cout<<"INVALID INPUT!!";
            break;
        }
    }while(choice!=7);
    return 0;

}