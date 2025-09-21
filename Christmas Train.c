#include <stdio.h>

void swap(int *a, int *b)
{
	int temp = *a;
	*a = *b;
	*b = temp;
}

int main()
{
	int i,T;
	scanf("%d", &T);
	for(i=0;i<T;i++)
	{
		int N;
		unsigned int X;
		scanf("%d %u", &N, &X);
		int A[N],j;
		for(j=0;j<N;j++)
			scanf("%d", &A[j]);
		int swapped,times=0;
		do{
			swapped = 0;
			int k;
			for(k=0;k<N-1;k++)
			{
				if(A[k] > A[k+1])
				{
					swap(&A[k], &A[k+1]);
					swapped = 1;
					times++;
				}
				int kali;
			}
		}while(swapped==1);
		unsigned int hasil = times * X;
		printf("Case #%d: %u\n", i+1, hasil);
	}
	return 0;
}
