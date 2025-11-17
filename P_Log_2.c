#include<stdio.h>

int log_2_recursive(long long int value)
{
    if (value == 1)
    {
        return 0;
    }
    else if (value <= 2)
    {
        return 1;
    }
    else
    {
        return 1 + log_2_recursive(value / 2);
    }
};

int main()
{
    long long int n;
    scanf("%lld", &n);
    int ans = log_2_recursive(n);
    printf("%d", ans);
    return 0;
}