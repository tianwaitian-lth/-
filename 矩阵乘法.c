#include <stdio.h>
#include <time.h>
#include <stdlib.h>
#include <string.h>
#include <stdbool.h>
typedef long long ll;
ll** cheng(ll **tmp,ll **a,ll n)
{
    ll **result=malloc((n+1)*sizeof(ll*));
    for (ll i=1;i<=n;i++)
        result[i]=malloc((n+1)*sizeof(ll));
    for (ll i=1;i<=n;i++)
    {
        for (ll j=1;j<=n;j++)
        {
            result[i][j]=0;
            for (ll k=1;k<=n;k++)
            {
                result[i][j]+=tmp[i][k]*a[k][j];
            }
        }
    }   
    for (ll i=1;i<=n;i++)
    {
        free(tmp[i]);
    }
    free(tmp);
    return result;
}
ll check(ll **a,ll n)
{
    ll flag=0;
    for (ll i=1;i<=n;i++)
    {
        for (ll j=1;j<=n;j++)
        {
            if (a[i][j]>flag)
                flag=a[i][j];
        }
    }
    return flag;
}
ll main()
{
    ll tr;
    scanf("%lld",&tr);
    while (tr--)
    {
        ll n,p=-1;
        bool flag=true;
        scanf("%lld",&n);
        ll **a=malloc((n+1)*sizeof(ll*)),**tmp=malloc((n+1)*sizeof(ll*));
        for (ll i=1;i<=n;i++)
        {
            a[i]=malloc((n+1)*sizeof(ll));
            tmp[i]=malloc((n+1)*sizeof(ll));
        }
        for (ll i=1;i<=n;i++)
        {
            for (ll j=1;j<=n;j++)
            {
                scanf("%lld",&a[i][j]);
                tmp[i][j]=a[i][j];
            }
        }
        for (ll r=1;r<10;r++)
        {
            tmp=cheng(tmp,a,n);
            //运算过程
            // for (ll i=1;i<=n;i++)
            // {
            //     for (ll j=1;j<=n;j++)
            //     {
            //         printf("%lld ",tmp[i][j]);
            //     }
            //     printf("\n");
            // }
            // printf("\n");
            ll t=check(tmp,n);
            if (t>p)
            {
                p=t;
            }
            else
                flag=false;
            if (!flag)
                break;
        }
        if (flag)
            printf("No\n");
        else
            printf("Yes\n");
        for (ll i=1;i<=n;i++)
        {
            free(tmp[i]);
            free(a[i]);
        }
        free(tmp);
        free(a);
    }
    return 0;
}