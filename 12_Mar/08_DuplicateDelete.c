#include<stdio.h>
int main()
{
    int arr[] = {1,1,2,3,4 ,6,7};
    int freq[256] = {0};
    int ele= sizeof(arr)/sizeof(arr[0]);
    int i;
for(i=0;i<ele;i++)
        freq[arr[i]]++;

    for(i=0;i<256;i++)
        if(freq[i] > 0)
            printf("%d ", i);
}
