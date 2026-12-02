/*
 * @author: YuZhangWang
 * @date: 2022-06-18 10:37:53
 * @link: https://yuzhang.wang/
 */

#include <stdio.h>
#include <math.h>

#define R 0.07

int main()
{
    double P;
    P = pow(1 + R, 10);
    printf("p=%f\n", P);
    return 0;
}