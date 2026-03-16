#include<stdio.h>
#include<string.h>

void reverse(char s[], int start, int end)
{
    char temp;
    while(start < end)
    {
        temp = s[start];
        s[start] = s[end];
        s[end] = temp;
        start++;
        end--;
    }
}

int main()
{
    char s[20] = "cat dog";
    int len = strlen(s);

    reverse(s,0,len-1);

    int wb = 0, we = 0;

    for(int i=0; s[i] != '\0'; i++)
    {
        if(s[i] == ' ' || s[i+1] == '\0')
        {
            if(s[i] == ' ')
                we = i-1;
            else
                we = i;

            reverse(s,wb,we);
            wb = i+1;
        }
    }

    printf("%s\n",s);

    return 0;
}
