#include <stdio.h>

int add_to_running_total(int value)
{
    // static変数は関数の呼び出しが終わっても値を保持する。
    static int running_total = 0;

    // 今回の値を、前回までの合計に加えて返す。
    running_total += value;
    return running_total;
}

int main(void)
{
    int count;
    int result = 0;

    scanf("%d", &count);
    if (count < 1 || count > 10) {
        printf("NG");
        return 0;
    }

    for (int index = 1; index <= count; index++) {
        result = add_to_running_total(index * 2);
    }

    printf("%d", result);
    return 0;
}
