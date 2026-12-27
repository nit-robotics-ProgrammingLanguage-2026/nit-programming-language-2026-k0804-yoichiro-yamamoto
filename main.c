#include <stdio.h>

void calc(int *pti,int *pto)
{
    int tmp=*pti,res=0;
    while(tmp>0)
    {
        res=(res<<1)|(tmp&1);
        tmp>>=1; //数字を二進数にして逆順にする。
    }
        *pto=res;
}

int main(void)
{int num,ans;
    scanf("%d",&num);
    if(num<=0)
    {
        printf("NG");
        return 0;
    }
    calc(&num,&ans); //変数を関数calcに送る。
    printf("%d,%d",num,ans);
    return 0;
}