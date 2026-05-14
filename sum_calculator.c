#include <stdio.h>

/* 1つ目(繰り返しを使う方)の関数のプロトタイプ宣言 */
int loop(int);	

/* 2つ目(公式を使う方)の関数のプロトタイプ宣言 */	
int official(int);	

int main(void)
{	int n,function,answer;
	
	/* nに数値を代入 */
	printf("nの数値を代入してください\nn=");
	scanf("%d",&n);
	
	/* 条件より、nが1以上の整数であるかどうかの判定 */
	if(n <= 0)
	{
		/* エラーを表示 */
		printf("エラー");
		
		return 0;
	}
	
	/* 使用する関数の指定 */
	printf("使用する計算式を指定してください\n");
	scanf("%d",&function);
	
	/* 条件より、使用する関数の判定 */
	if(function == 1)
	{
		answer = loop(n);
	}
	
	else if(function == 2)
	{
		answer = official(n);
	}
	
	else
	{	
		/* エラーを表示 */
		printf("エラー");
		
		return 0;
	}
	
	/* 計算結果の表示 */
	printf("n=%d の時, sum:%d\n",n,answer);
	
	return 0;
	
}

/* 繰り返しを使った総和の計算の関数 */
int loop(int num)
{	
	int sum,i;
	
	sum = 0;
	
	for (i = 1; i <= num ; i++)
	{
		sum = i + sum;
	}	
	
	return sum;
	
}

/* 公式を使った総和の計算の関数 */
int official(int num)
{	
	int sum;
	
	sum = num * (num + 1) / 2;
	
	return sum;
	
}
