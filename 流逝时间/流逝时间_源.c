#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>//声明头文件

int AfterTime(int x, int y);//声明函数

/*主函数*/
int main()
{
	int begin, pass, end;//定义变量
	printf("请输入开始时间，和流逝分钟（如：1106）：");//输出提示
	scanf("%d %d", &begin, &pass);//读取数据
	end = AfterTime(begin, pass);//引用函数
	printf("流逝后的时间：%d\n", end);//输出结果
	return 0;//结束函数
}

/*AfterTime函数*/
int AfterTime(int x, int y)
{
	int a;//定义变量
	a = (x / 100 * 60 + x % 100 + y) / 60 * 100 + (x / 100 * 60 + x % 100 + y) % 60;//计算过程
	return a;//结束函数，返回结果
}