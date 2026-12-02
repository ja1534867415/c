#define _CRT_SECURE_NO_WARNINGS//使程序合理
#include <stdio.h>//声明头文件

void Statistion(int x);//声明函数

/*主函数*/
int main()
{
	int frequency;//定义变量
	printf("先输入一个数，代表后续输入数的个数，再输入相应的数");//输出提示
	scanf("%d", &frequency);//读取函数
	Statistion(frequency);//引用函数
	return 0;//结束函数
}

/*xx函数*/
void Statistion(int x)
{
	/*定义变量*/
	int i, o=0, p=0, l=0;
	double a;
	/*循环判断数的类型*/
	for (i = 1; i <= x; i++)
	{
		scanf("%lf", &a);
		if (a > 0)
			o++;
		else
		{
			if (a == 0)
				p++;
			l++;
		}
	}
	printf("共有正数%d个，零%d个，负数%d个", o, p, l);//输出结果
}