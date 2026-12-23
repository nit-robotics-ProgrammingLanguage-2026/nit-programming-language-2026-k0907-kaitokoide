#include <stdio.h>
#include <string.h>
#include <ctype.h>

int is_palindrome(char str[]);

int main(void)
{
    char str[102];

    if (fgets(str, sizeof(str), stdin) != NULL)
    {
        // 改行文字を除去
        str[strcspn(str, "\r\n")] = '\0';

        if (is_palindrome(str))
        {
            printf("OK");
        }
        else
        {
            printf("NG");
        }
    }

    return 0;
}

int is_palindrome(char str[])
{
    int left = 0;
    int right = (int)strlen(str) - 1;

    while (left < right)
    {
        // 左側の英数字以外を読み飛ばす
        if (!isalnum((unsigned char)str[left]))
        {
            left++;
            continue;
        }

        // 右側の英数字以外を読み飛ばす
        if (!isalnum((unsigned char)str[right]))
        {
            right--;
            continue;
        }

        // 大文字と小文字を区別せず比較する
        if (tolower((unsigned char)str[left]) !=
            tolower((unsigned char)str[right]))
        {
            return 0;
        }

        left++;
        right--;
    }

    return 1;
}