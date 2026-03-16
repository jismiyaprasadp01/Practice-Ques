#include <stdio.h>
int longestincreasing(int *arr, int ele)
{
    int max_len = 1;
    int curr_len = 1;
 
    for (int i = 1; i<ele; i++)
    {
        if (arr[i] > arr[i - 1])
        {
            curr_len++;
            if (curr_len > max_len)
                max_len = curr_len;
        }
        else
        {
            curr_len = 1;
        }
    }
     return max_len;
}
int main()
{
    int ele;
    printf("Enter the array size: ");
    scanf("%d", &ele);
 
    int arr[ele];
 
    printf("Enter the array elements: ");
    for (int i = 0; i<ele; i++)
    {
        scanf("%d", &arr[i]);
    }
 
    int res = longestincreasing(arr,ele);
 
    printf("%d\n", res);
}  
