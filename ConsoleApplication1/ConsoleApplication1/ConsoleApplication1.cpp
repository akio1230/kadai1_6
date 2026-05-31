// ConsoleApplication1.cpp : このファイルには 'main' 関数が含まれています。プログラム実行の開始と終了がそこで行われます。
//

#include "fizzbuzz.h"
#include <stdio.h>

int main()
{
    int startnum;
    int endnum;

    printf("開始値を入力して下さい\n");
    scanf_s("%d", &startnum);

    printf("終了値を入力してください\n");
    scanf_s("%d", &endnum);

    if (!getnum(startnum, endnum))
    {
        return 1;
    }

    dispresults(startnum, endnum);

}

