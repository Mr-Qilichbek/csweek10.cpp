#include <iostream>
#include <unordered_map>
using namespace std;
//problem 1
int main() {
int n, sum = 0;
cout << "Enter the number of elements: ";
    cin >> n;
int arr[n];
cout << "Enter " << n << " elements: ";
for (int i = 0; i < n; i++) {
    cin >> arr[i];
}
for (int i = 0; i < n; i++) {
    sum += arr[i];
}
    cout << sum;
    return 0;

//problem 2
float avgNumInArray (int numbers[], int size) {
    float sum = 0;
    for (int i = 0; i < size; i++) {
        sum += (float)numbers[i];
    }
    return sum/size;
}
int main() {
int n;
cin >> n;
int the_numbers[n];
for (int i = 0; i < n; i++) {
    cin >> the_numbers[i];
}
    cout << avgNumInArray(the_numbers, n);
}

//problem 3
void minArr(int a[], int size) {
int minAll = a[0];
for (int i = 1; i < size; i++) {
if (minAll > a[i]) {
    minAll = a[i];
}
}
cout << "Min: " << minAll << endl;
}
int main() {
int num_vars;
cout << "Enter number of variables: ";
cin >> num_vars;
int arr[num_vars];
for (int i = 0; i < num_vars; i++) {
    cin >> arr[i];
}
    minArr(arr, num_vars);
    return 0;
}

//problem 4
int indexOfLargestElement(double array[], int size) {
int maxIndex = 0;
    for (int i = 0; i < size; i++) {
        if (array[i] >= array[maxIndex]) {
            maxIndex = i;
        }
    }
    return maxIndex;
}
int main() {
double numbers[15];
cout<<"Enter 15 numbers: ";
for(int i = 0; i < 15; i++) {
    cin>>numbers[i];
}
    cout << "Largest index: " << indexOfLargestElement(numbers, 15) << endl;
    return 0;
}

//problem 5
bool strictlyEqual(const int list1[], const int list2[], int size) {
if (size <= 0) {
    cout << "Empty list" << endl;
    return false;
}
for (int i = 0; i < size; i++) {
    if (list1[i] != list2[i]) {
        return false;
    }
}
    return true;
}
int main() {
const int maxSize = 20;
int list1[maxSize], list2[maxSize];
int size;
cout << "Enter size of lists: ";
cin >> size;
if (size<=0 || size>maxSize) {
    cout << "Invalid input" << endl;
    return 0;
}
cout << "Enter elements of list1: ";
for (int i = 0; i < size; i++) {
    cout << "Enter element " << i+1 << ": ";
    cin >> list1[i];
}
cout << "Enter elements of list2: ";
for (int i = 0; i < size; i++) {
cout << "Enter element " << i+1 << ": ";
cin >> list2[i];
}
bool isIdentical = strictlyEqual(list1, list2, size);
    if (isIdentical) {
        cout << "Identical lists" << endl;
    }
    else {
        cout << "Different lists" << endl;
    }
    return 0;
}

//problem 6
int main() {
    int n;
    cin >> n;

    char arr[n];
    int upper = 0, lower = 0, digit = 0, special = 0;

    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    for (int i = 0; i < n; i++) {
        if (arr[i] >= 'A' && arr[i] <= 'Z') upper++;
        else if (arr[i] >= 'a' && arr[i] <= 'z') lower++;
        else if (arr[i] >= '0' && arr[i] <= '9') digit++;
        else special++;
    }

    cout << "Uppercase:" << upper << endl;
    cout << "Lowercase:" << lower << endl;
    cout << "Digit:" << digit << endl;
    cout << "Special:" << special << endl;

    return 0;
}

//problem 7
int main() {
    int num_vars;
    cout << "Enter the number of elements: ";
    cin >> num_vars;

    int arr[num_vars];
    cout << "Enter " << num_vars << " elements: ";
    for (int i = 0; i < num_vars; i++) {
        cin >> arr[i];
    }

    int temp;

    for (int i = 0; i < num_vars - 1; i++) {
        for (int j = i + 1; j < num_vars; j++) {
            if (arr[i] > arr[j]) {
                temp = arr[j];
                arr[j] = arr[i];
                arr[i] = temp;
            }
        }
    }

    cout << "Sorted array: ";
    for (int i = 0; i < num_vars; i++) {
        cout << arr[i] << " ";
    }

    return 0;
}

//problem 8
int main() {
      srand(time(0));
    int count[6] = {0};

    for (int i = 0; i < 10000; i++) {
        int roll = rand() % 6 + 1;
        count[roll - 1]++;
    }
cout << "After rolling a die 10000 times: " << endl;
for (int i = 0; i < 6; i++) {
    cout << "Number of " << (i + 1) << "s: " << count[i]<< endl;
}
    return 0;
}

//problem 9
void reverseArray(int arr[], int start, int end) {
    while (start < end) {
        int temp = arr[start];
        arr[start] = arr[end];
        arr[end] = temp;
        start++;
        end--;
    }
    }

int main() {
    int size;
    cout << "Enter the size of the array: ";
    cin >> size;

    int arr[size];
    cout << "Enter " << size << " elements: ";
    for (int i = 0; i < size; i++) {
        cin >> arr[i];
        }

        reverseArray(arr, 0, size - 1);

        cout << "Reversed array: ";
        for (int i = 0; i < size; i++) {
            cout << arr[i] << " ";
        }

        return 0;
    }

//problem 10
void reverseArray(int arr[], int start, int end) {
if (start >= end) {
    return;
}
int temp = arr[start];
    arr[start] = arr[end];
    arr[end] = temp;
    reverseArray(arr, start + 1, end);
}
void PrintArray(int arr[], int size) {
    for (int i = 0; i < size; i++) {
        cout << arr[i];
        if (i < size - 1) cout << ", ";
    }
    cout << endl;
}
int main() {
int size;
cout << "Enter the size of the array: ";
cin >> size;
    int arr[size];
    cout << "Enter " << size << " elements: ";
    for (int i = 0; i < size; i++) {
        cin >> arr[i];
    }
   cout << "\nOriginal Array: ";
    PrintArray(arr, size);
    reverseArray(arr, 0, size - 1);
    cout << "\nReversed Array: ";
    PrintArray(arr, size);
    return 0;
}

//problem 11
void findTwoSum(int nums[], int size, int target) {
for (int i = 0; i < size; i++) {
 for (int j = i + 1; j < size; j++) {
     if (nums[i] + nums[j] == target) {
         cout << "[" << i << "," << j << "]" << endl;
         return;
     }
 }
}
cout << "No solution found" << endl;
}
int main() {
int size, target;
cout << "Enter the size of the array: " << endl;
cin >> size;
int nums[size];
cout << "Enter " << size << " elements: ";
for (int i = 0; i < size; i++) {
    cin >> nums[i];
}
    cout << "Enter target number: ";
    cin >> target;
    cout << "Output: ";
    findTwoSum(nums, size, target);
    return 0;
}

//problem 12
int main() {
    int size, count = 0;
    cout << "Enter size of array : ";
    cin >> size;
    int arr[size];
    for (int i = 0; i < size; i++)
        cin >> arr[i];
    for (int i = 1; i < 3; i++) {
        if (arr[i] > arr[i - 1]) count++;
    }
    if (count = 0) cout << 1;
    else {
        for (int i = 0; i < size; i++) {
            if (arr[i] != arr[0]) {
                cout << i + 1; break;
            }
        }
    }
    return 0;
}