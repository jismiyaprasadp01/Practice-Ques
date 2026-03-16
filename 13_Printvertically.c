#include<stdio.h>
#include<string.h>
void printVertical(char word[20][20],int len,int n)
{
        for(int i=0;i<len;i++)
        {   
                for(int j=0;j<n;j++)
                {   
                        if(i<strlen(word[j]))
                                printf("%c",word[j][i]);
                        else
                                printf(" ");
                }   
                printf("\n");
        }   

}
void longestWord(char *s,char word[20][20])
{
        int i=0,len=0;
        char *tok=strtok(s," ");
        while(tok!=NULL)
        {   
                strcpy(word[i++],tok);
                if(strlen(word[i-1])>len)
                        len=strlen(word[i-1]);
                tok=strtok(NULL," ");
        }   

        printVertical(word,len,i);
}


int main()
{
char s[50],word[20][20];
printf("Enter the string\n");
scanf("%[^\n]",s);

longestWord(s,word);
}
