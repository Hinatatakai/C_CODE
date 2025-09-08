#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>

//int main() {
//	printf("%d\n", sizeof(char));
//	printf("%d\n", sizeof(int));
//	printf("%d\n", sizeof(float));
//	printf("%d\n", sizeof(double));
//	return 0;
//}

//#include<stdio.h>
//int main()
//{
//	int a = 0;
//	int b = 0;
//	scanf("%d %d", &a,&b);
//	int sum;
//	sum = a + b;
//	printf("%d", sum);
//	return 0;
//
//}
//int main() {
//	int a = 50;
//	printf("%d\n",a);
//	{
//		int a = 90;
//		printf("%d\n", 90);
//
//	}
//	return 0;
//}

//#define MAX 100
////枚举常量
//enum Color
//{
//	RED,
//	GREEN,
//	BLUE
//};
//int main() {
//	20;//字面常量
//	//2.const修饰的常变量
//	printf("%d\n", MAX);
//	int a = MAX;
//	printf("%d\n", a);
//	enum  Color RED=20;
//	enum Color c = RED;
//	printf("%d\n", c);
//	return 0;
//}
//#include<string.h>
//int main() {
//	char ch = 'w';
//	//"abcdef";
//	char arr1[10] = "abcdefgh";
//	char arr2[] = "abcdef";
//	char arr3[] = { 'a','b','c','d' };
//	char arr4[] = { 'a','b','c','d','\0'};
//	int len = strlen("abc");
//	printf("%zd\n", strlen(arr1));
//	printf("%zd\n", strlen(arr2));
//	printf("%zd\n", strlen(arr3));
//	printf("%zd\n", strlen(arr4));
//	
//	printf("%s\n", arr1);
//	printf("%s\n", arr2);
//	printf("%s\n", arr3);
//	printf("%d\n", len);
//	return 0;
//
//}
//

//#include<string.h>
//int main() {
//	printf("%zd\n",strlen("c:\test\628\test.c"));
//	printf("%c\n",'\130');
//	printf("%c\n", '\x063');
//	printf("%c\n", '\x63');
//	printf("%zd\n", strlen("qwer t"));
//	return 0;
//
//}
//int main() {
//	int arr[10] = { 0,1,2,3,4,5,6,7,8,9 };
//	printf("%d\n",arr[8]);
//	int i = 0;
//	while (i < 10) {
//		printf("%d\t", arr[i]);
//		i++;
//	}
//
//	return 0;
//}

//int main() {
//	////sizeof是单目 操作符
//	//int a = 10;
//	//printf("%zd\n", sizeof(a));
//	//printf("%zd\n", sizeof(int));
//	//printf("%zd\n", sizeof a);
//	//int arr[10] = { 0 };
//	//printf("%d\n", sizeof(arr));
//	//printf("%d\n", sizeof(arr[0]));
//	//printf("%d\n", sizeof(arr)/sizeof(arr[0]));
//
//	int a = 10;
//	int b = a++;//后置++,先使用，后++
//	//int b=a;a=a+1;
//	printf("%d\n", b);
//	printf("%d\n", a);
//	int c = ++a;
//	printf("%d\n", c);
//	printf("%d\n", a);
//
//
//	return 0;
//}


//逗号表达式就是逗号隔开的一串表达式
//逗号表达式的特点是：从左到右依次计算，整个表达式的结果就是最后一个表达式的结果
//int main() {
//	int a = 10;
//	int b = 20;
//	int c = 0;
//	//        c=8   a=28  5
//	int d = (c=a-2,a=b+c,c-3);
//	printf("%d\n",d);
//
//	return 0;
//}

//int main() {
//	//寄存器变量
//	register int num = 3;//建议：3存放在寄存器中
//	return 0;
//}

////definre 定义标识符常量
//#define NUM 100
//int main() {
//	printf("%d\n", NUM);
//	int n = NUM;
//	printf("%d\n", n);
//	int arr[NUM] = { 0 };
//	return 0;
//}
//define 定义宏
//宏是有参数
//#define ADD(x,y) x+y    //等价于  #define ADD(x,y) ((x)+(y))
//
//int Add(x, y) {
//	return x + y;
//}
//int main() {
//	int a = 10;
//	int b = 20;
//	int c = ADD(a, b);
//	printf("%d\n", c);
//	return 0;
//}

//int main() {
//	int a = 10;//向内存申请4个字节，存储10
//	//&a;
//	printf("%p\n", &a);//00000039AC0FF684
//	int* p = &a;
//	//p就是指针变量、
//	*p = 20;//解引用操作符，意思就是通过p中存放的地址，找到p所指向的对象，*p就是p所指向的对象
//	printf("%d\n", a);
//	char ch = 'w';
//	char* pc = &ch;
//	return 0;
//
//}
//int main() {
//	//int* p;
//	//char* p2;
//	//不管是什么类型的指针，都是在创建指针变量
//	//指针变量是用来存放地址的
//	// 指针变量的大小取决于一个地址存放的时候需要多大的空间
//	// 32位机器上的地址:32 bit位 - 4byte,所以指针变量的大小是4个字节
//	// 64位机器上的地址:64 bit位 - 8byte,所以指针变量的大小是8个字节
//	printf("%zu\n", sizeof(char*));
//	printf("%zu\n", sizeof(short*));
//	printf("%zu\n", sizeof(int*));
//	printf("%zu\n", sizeof(float*));
//	printf("%zu\n", sizeof(double*));
//
//	return 0;
//}

//struct Stu
//{
//	char name[20];
//	int age;
//	char sex[10];
//};
//void print(struct Stu* ps) {
//	printf("%s\n%d\n%s\n", (*ps).name, (*ps).age, (*ps).sex);
//	printf("%s\n%d\n%s\n",ps->name,ps->age,ps->sex);
//
//}
//int main() {
//	struct Stu s = { "zhangsan",20,"Man"};
//	printf("%s\n%d\n%s\n", s.name, s.age, s.sex);
//	print(&s);
//	return 0;
//}
//int main() {
//	int a = 0;
//	int b = 2;
//	if (a == 1)
//		if (b == 2)
//			printf("hehe\n");
//		else
//			printf("haha\n");
//	return 0;
//}
//int main() {
//	//  判断一个数是否是奇数
//	int num = 0;
//	scanf("%d", &num);
//	if (num % 2 == 1)
//		printf("奇数\n");
//	else
//		printf("NO");
//	int i = 0;
//	while (i<=100) {
//		if (i % 2 == 1)
//			printf("%d\t", i);
//		i++;
//	}
//	int day;
//	switch (day) {
//	case 1:
//		printf("Monday\n"); break;
//	case 2:
//		printf("Tuesday\n"); break;
//	default:
//		printf("ERROR");
//		break;
//	}
//	return 0;
//	 
//}
//int main() {
//	int i = 0;
//	while (i <= 10) {
//		if (5 == i)
//			break;
//		printf("%d\t", i);
//		i++;
//	}
//	while (i <= 10) {
//		if (5 == i)
//			continue;
//		printf("%d\t", i);
//		i++;
//	}
//	while (i <= 10) {
//		i++;
//		if (5 == i)
//			continue;
//		printf("%d\t", i);
//	}
//	//whhile循环中，break是用于永久的终止循环
//	//continue 跳过本次循环后面的代码，直接去判断部分，进行下一次循环的判断
//	return 0;
//}
//int main() {
//	
//	//int ch = getchar();
//	//printf("%c\n", ch);
//	//putchar(ch);
//	//EOF;//end of file
//
//	/*int ch = 0;
//	while ((ch = getchar()) != EOF) {
//		putchar(ch);
//	}*/
//	//举例子
//	char password[20] = { 0 };
//	printf("请输入密码：>");
//	scanf("%s", password);
//
//	//getchar();//读取了\n
//	int ch = 0;
//	while ((ch = getchar()) != '\n') {
//		;
//	}
//
//	printf("请确认密码（Y/N）:>");
//	int ret = getchar();
//	if ('Y' == ret) {
//		printf("YES\n");
//	}
//	else {
//		printf("NO\n");
//	}
//	return 0;
//}
//int main() {
//	char ch = '\0';
//	while ((ch = getchar()) != EOF) {
//		if (ch < '0' || ch>'9')
//			continue;
//		putchar(ch);
//	}
//	return 0;
//}
//int main() {
//	printf("%c\n", 'a');
//	printf("%c\n", 97);
//
//	return 0;
//}
//int main() {
//	int n = printf("Hello world!");
//	printf("\n%d\n", n);
//	return 0;
//}
//int main() {
//    int arr[4] = { 0 };
//    int i = 0;
//    while (i < 4) {
//        scanf("%d ", &arr[0]);
//        i++;
//    }
//    int max = arr[0];
//    int j = 1;
//    while (j < 4) {
//        if (arr[j] > max) {
//            max = arr[j];
//        }
//
//        j++;
//    }
//    printf("%d", max);
//    return 0;
//}
//int main() {
//    int arr[4] = { 0 };
//    int i = 0;
//    while (i < 4) {
//
//        scanf("%d ", &arr[i]);
//        i++;
//    }
//    int max = arr[0];
//    i = 1;
//    while (i < 4) {
//        if (arr[i] > max) {
//            max = arr[i];
//        }
//        i++;
//    }
//    printf("%d\n", max);
//    return 0;
//}
//int main() {
//	int i = 1;
//	int n = 0;
//	int max = 0;
//	scanf("%d", &max);
//	while (i < 4) {
//		scanf("%d", &n);
//		if (n > max)
//			max = n;
//		i++;
//	}
//	printf("%d\n", max);
//	return 0;
//}
//int main() {
//	int i = 0;
//	int j = 0;
//	for (;  i<3; i++)
//	{
//		for (; j < 3; j++) {
//			printf("hehe\n");
//		}
//	}
//	//----------------------------
//	for ( int i = 0; i < 3; i++)
//	{
//		for (int j=0;j<3;j++) {
//			printf("hehe\n");
//		}
//	}
//	return 0;
//}


//请问循环就要循环多少次？   0次
//int main() {
//	int i = 0;
//	int k = 0;
//	for (i = 0, k = 0; k = 0; i++, k++)
//		k++;
//
//	return 0;
//}

//int main() {
//	int i = 0;
//	do
//	{
//		if (i == 5)
//			continue;
//		printf("%d", i);
//		i++;
//	} while (i<=10);
//	return 0;
//}

//计算n的阶乘
//1*2*3*4...*n
//int   main() {
//	int i = 1;
//	int n = 0;
//	int ret = 1;
//	scanf("%d", &n);
//	for (i = 1; i <= n; i++) {
//		ret = ret * i;
//	}
//	printf("%d\n", ret);
//	return 0;
//}

//计算1！+2！+3！+...+n!
//int   main() {
//	int i = 1;
//	int n = 0;
//	int ret = 1;
//	int result = 0;
//	
//	//第一种方法
//	//for (n = 1; n <= 3;n++) {
//	//	ret = 1;
//	//	for (i = 1; i <= n; i++) {
//	//		ret = ret * i;
//	//	}
//	//	result += ret;
//	//}
//	
//	//第二种方法
//		for (n = 1; n <= 3;n++) {
//		
//			ret = ret * n;
//		    result += ret;
//	}
//
//	
//	
//	printf("%d\n", result);
//	return 0;
//}

////在一个有序数组中查找具体的某个数字n，
//int main() {
//	int arr[] = { 1,2,3,4,5,6,7,8,9,10 };
//	int k = 7;
//	int i = 0;
//	int sz = sizeof(arr) / sizeof(arr[0]);
//	for (i=0;i<sz;i++) {
//		if (arr[i] == k) {
//			printf("找到了，下标是：%d\n", i);
//			break;
//		}
//	}
//	if (i == sz) {
//		printf("找不到\n");
//	}
//	return 0;
//}
//
////在一个有序数组中查找具体的某个数字n，（二分查找）折半查找
//int main() {
//	int arr[] = { 1,2,3,4,5,6,7,8,9,10 };
//	int k = 7;
//
//	int i = 0;
//	int sz = sizeof(arr) / sizeof(arr[0]);
//
//	int left = 0;
//	int right = sz - 1;
//	while (left<=right) {
//		//int mid = (left + right) / 2; 
//		int mid = left + (right - left) / 2;
//		if (arr[mid] < k) {
//			left = mid + 1;
//		}
//		else if (arr[mid] > k) {
//			right = mid - 1;
//		}
//		else {
//			printf("找到了，下标是：%d\n", mid);
//			break;
//		}
//	}
//	if (left > right) {
//		printf("找不到\n");
//	}
//	
//
//	return 0;
//}

#include<Windows.h>
#include<stdlib.h>

////编写代码，演示多个字符从两端中间移动，向中间汇聚。
//int main() {
//	char arr1[] = "welcome to bit!!!!";
//	char arr2[] = "##################";
//	
//	//char buf[] = "abc";//[a b c \0 ],strlen(buf)=3,sizeof(buf)/sizeof(buf[0])=4;
//
//	int left = 0;
//	int right = strlen(arr2) - 1;
//	//int right = sizeof(arr2) /sizeof(arr2[0])- 2;
//	
//	while (left <= right) {
//		arr2[left] = arr1[left];
//		arr2[right] = arr1[right];
//		printf("%s\n", arr2);
//		Sleep(1000);
//		//清空屏幕
//		system("cls");//system 是一个库函数，可以执行系统命令
//		left++;
//		right--;
//	}
//	printf("%s\n", arr2);
//
//	return 0;
//}


#include<string.h>
////编写代码实现，模拟用户登录情景，并且只能登陆三次。（只允许输入三次密码，如果密码正确则提示登陆成功，如果三次均输入错误，则退出程序。
//
////比较两个字符串是否相等，不能使用==，而应该使用一个库函数：strcmp
////如果返回值是0，表示两个字符串相等
//int main() {
//	int i = 0;
//	char password[20] = { 0 };
//	//假设密码是字符串：abcdef
//	for (;;) {
//		printf("请输入密码：>");
//		scanf("%s", password);
//		if (strcmp(password,"abcdef")==0) {
//			printf("登陆成功\n");
//			break;
//		}
//		else {
//			printf("密码错误");
//		}
//	}
//	if (i == 3) {
//		printf("三次密码均输入错误，退出程序\n");
//	}
//	return 0;
//}

//猜数字
#include<time.h>
#include<stdlib.h>
//void menu() {
//	printf("**************************\n");
//	printf("***** 1.play  0.exit *****\n");
//	printf("**************************\n");
//}
//
//int main() {
//	int input = 0;
//	srand((unsigned int)time(NULL));//设置随机数种子
//	int ret = rand() % 100 + 1;//1-100
//	do {
//		menu();
//		printf("请选择：>");
//		scanf("%d", &input);
//		switch (input) {
//		case 1: {
//			int guess = 0;
//			printf("请输入你要猜的数字：>");
//			while (1) {
//				scanf("%d", &guess);
//				if (guess > ret) {
//					printf("猜大了，请重新输入：>");
//				}
//				else if (guess < ret) {
//					printf("猜小了，请重新输入：>");
//				}
//				else {
//					printf("恭喜你，猜对了！\n");
//					break;
//				}
//			}
//			break;
//		}
//		case 0:
//			printf("退出游戏\n");
//			break;
//		default:
//			printf("选择错误，请重新选择！\n");
//			break;
//		}
//	} while (input);
//	return 0;
//
//}


//void menu() {
//	printf("**************************\n");
//	printf("***** 1.play  0.exit *****\n");
//	printf("**************************\n");
//}
//void game() {
//	int guess = 0;
//	
//	int ret = rand() % 100 + 1;//1-100
//	
//	
//
//	while (1) {
//		printf("请输入你要猜的数字：>");
//		scanf("%d", &guess);
//		if (guess > ret) {
//			printf("猜大了，请重新输入：>");
//		}
//		else if (guess < ret) {
//			printf("猜小了，请重新输入：>");
//		}
//		else {
//			printf("恭喜你，猜对了！\n");
//			break;
//		}
//	
//	}
//	
//}
//
//int main() {
//	int input = 0;
//	srand((unsigned int)time(NULL));//设置随机数种子
//	int ret = rand() % 100 + 1;//1-100
//	do {
//		menu();
//		printf("请选择：>");
//		scanf("%d", &input);
//		switch (input) {
//		case 1:
//			game();//猜数字的整个逻辑
//			break;
//		case 0:
//			printf("退出游戏\n");
//			break;
//		default:
//			printf("选择错误，请重新选择！\n");
//			break;
//		}
//	} while (input);
//	return 0;
//
//}

////关机程序
////1.电脑运行起来后，1分钟内关机
////2.如果输入：我是猪，则取消关机
//int main() {
//	system("shutdown -s -t 60");
//	char password[20] = { 0 };
//	while (1) {
//		printf("请输入口令：>");
//		scanf("%s", password);
//		if (strcmp(password, "我是猪") == 0) {
//			system("shutdown -a");
//			printf("关机已取消\n");
//			break;
//		}
//		else {
//			printf("口令错误，继续关机\n");
//		}
//	}
//	return 0;
//}
////关机程序
////1.电脑运行起来后，1分钟内关机
////2.如果输入：我是猪，则取消关机
//int main() {
//	system("shutdown -s -t 60");
//	char password[20] = { 0 };
//again:
//	printf("请输入口令：>");
//	scanf("%s", password);
//	if (strcmp(password, "我是猪") == 0) {
//		system("shutdown -a");
//		printf("关机已取消\n");
//
//	}
//	else {
//		printf("口令错误\n");
//		goto again;
//	}
//
//	return 0;
//
//}
//
//猜数字，只能猜三次
//void menu() {
//	printf("**************************\n");
//	printf("***** 1.play  0.exit *****\n");
//	printf("**************************\n");
//}
//int  game() {
//	int guess = 0;
//
//	int ret = rand() % 100 + 1;//1-100
//
//	int n = 0;
//
//	while (n<3) {
//		printf("请输入你要猜的数字：>");
//		scanf("%d", &guess);
//		if (guess > ret) {
//			printf("猜大了，请重新输入：>");
//		}
//		else if (guess < ret) {
//			printf("猜小了，请重新输入：>");
//		}
//		else {
//			printf("恭喜你，猜对了！\n");
//			return 1;;
//		}
//		n++;
//		printf("你还有%d次机会\n", 3 - n);
//
//	}
//	if (n == 3) {
//		printf("三次都没有猜对，游戏结束！正确数字是：%d\n", ret);
//		return 0;
//	}
//
//}
//
//int main() {
//	int input = 0;
//	srand((unsigned int)time(NULL));//设置随机数种子
//	int ret = rand() % 100 + 1;//1-100
//	do {
//		menu();
//		printf("请选择：>");
//		scanf("%d", &input);
//		switch (input) {
//		case 1:
//			if (game() == 0) {
//				exit(0);//exit(0)函数用于立即终止程序的运行，需要包含stblib.h头文件
//			}
//			break;
//		case 0:
//			printf("退出游戏\n");
//			break;
//		default:
//			printf("选择错误，请重新选择！\n");
//			break;
//		}
//	} while (input);
//	return 0;
//
//}

//关机程序
//1.电脑运行起来后，1分钟内关机
//2.如果输入：我是猪，则取消关机
//把一分钟改成随机的时间，1-5分钟，输错口令时间就会改变成随机的时间，并且会在多少秒后关机
//int main() {
//	
//	char password[20] = { 0 };
//	srand((unsigned int)time(NULL));//设置随机数种子
//	int shutdown_seconds = 0;
//
//	
//	while (1) {
//		shutdown_seconds = rand() % 300 + 60;//60-360
//
//		char cmd[100] = { 0 };
//		sprintf(cmd, "shutdown -s -t %d", shutdown_seconds);
//		system(cmd);
//
//		printf("将在%d秒后关机，请输入口令取消关机\n", shutdown_seconds);
//		printf("请输入口令：>");
//		scanf("%s", password);
//
//
//		if (strcmp(password, "我是猪") == 0) {
//			system("shutdown -a");
//			printf("关机已取消\n");
//			break;
//		}
//		else {
//			printf("口令错误，将重新生成关机时间\n");
//			system("shutdown -a");
//		}
//	}
//	return 0;
//}

//关机程序与猜数字结合
void menu() {
	printf("**************************\n");
	printf("***** 1.play  0.exit *****\n");
	printf("**************************\n");
}
int  game() {
	int guess = 0;

	int ret = rand() % 100 + 1;//1-100

	int n = 0;

	while (n<3) {
		printf("请输入你要猜的数字：>");
		scanf("%d", &guess);
		if (guess > ret) {
			printf("猜大了，请重新输入：>");
			
		}
		else if (guess < ret) {
			printf("猜小了，请重新输入：>");
			
		}
		else {
			printf("恭喜你，猜对了！\n");
			return 1;
		}
		n++;
		printf("你还有%d次机会\n", 3 - n);

	}
	if (n == 3) {
		printf("三次都没有猜对，游戏结束！正确数字是：%d\n", ret);
		return 0;
	}

}

int main() {

	
	srand((unsigned int)time(NULL));//设置随机数种子
	int shutdown_seconds = 0;
	int input = 0;


	while (1) {
		shutdown_seconds = rand() % 300 + 60;//60-360

		char cmd[100] = { 0 };
		sprintf(cmd, "shutdown -s -t %d", shutdown_seconds);
		system(cmd);

		printf("将在%d秒后关机，请玩猜数字可取消关机\n", shutdown_seconds);
		printf("请玩猜数字游戏，猜对则取消关机\n");

		do
		{
			menu();
			printf("请选择：>");
			scanf("%d", &input);
			switch (input) {
			case 1:
				if (game() == 1) {
					system("shutdown -a");
					printf("关机已取消\n");
					return 0;
				}
				else {
					printf("三次猜错，将重新生成关机时间\n");
					system("shutdown -a");
				}
				break;
			case 0:
				printf("退出游戏\n");
				return 0;
			default:
				printf("选择错误，请重新选择！\n");
				break;
			}

		} while (input);
	}

		return 0;
	
}	