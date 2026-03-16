#include<stdio.h>
int longestincreasing(int *arr, int ele)
{
    int max_len = 1;
    int curr_len = 1;
    int start = 0;
    int temp_start = 0;

    for (int i = 1; i < ele; i++)
    {
        if (arr[i] > arr[i - 1])
        {
            curr_len++;
        }
        else
        {
            curr_len = 1;
            temp_start = i;
        }

        if (curr_len > max_len)
        {
            max_len = curr_len;
            start = temp_start;
        }
    }


    printf("Longest increasing subsequence: ");
    for(int i = start; i < start + max_len; i++)
        printf("%d ", arr[i]);

    printf("\n");

    return max_len;
}
int main()
{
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
longestincreasing(arr,ele);
}
