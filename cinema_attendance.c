#include<stdio.h>

int main(void)
{
	/*合計を記憶する配列を宣言*/
	int sum[3];
	
	/*平均を記憶する配列を宣言*/
	int average[3];
	
	/*入場者数を記憶する配列を宣言*/
	int data[3][4];
	
	int j,i;
	
	/*二重ループ開始*/
	for (j = 0; j < 3 ; j++)
	{	
		printf("Room %dの各上映回の入場者数を入力してください\n",j + 1);
		
		for (i = 0; i < 4 ; i++)
		{
			printf(" %d回目:",i + 1);
			
			/*入場者数を配列に代入*/
			scanf("%d",&data[j][i]);
			
			/*条件より、入場者数が負数かどうかの判定*/
			if(data[j][i] < 0)
			{
				/*エラーを出力*/
				printf("エラー");
				
				return 0;
			}
			
			/*各映写室の入場者数の合計の計算*/
			sum[j] = data[j][i]  + sum[j];
		}
		
		/*各映写室の入場者数の平均の計算*/
		average[j] = sum[j] / 4;
		
		printf("\n");
	}
	/*二重ループここまで*/
	
	/*二重ループ開始*/
	for (j = 0; j < 3 ; j++)
	{	
		/*各映写室の入場者の合計と平均を出力*/
		printf("Room %d\n 合計:%d 平均:%d\n",j + 1,sum[j],average[j]);
		
		for (i = 0; i < 4 ; i++)
		{
			/*各回の入場者数と、各映写室の入場者数の平均との差の計算*/
			data[j][i] = data[j][i] - average[j];
			
			/*各回の入場者数と、各映写室の入場者数の平均との差を出力*/
			printf(" %d回目:%d ",i + 1,data[j][i]);		
		}	
		
		printf("\n\n");
	}
	/*二重ループここまで*/
	
	return 0;
}
