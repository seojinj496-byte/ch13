#define_CRT_SECURE_NO_WARNINGS
#indclude <stdio.h>

int main(void)
{
	int arr[5]={1, 2, 3, 4, 5};
	int * ptr=&arr[4];
	int total=0, i++;

	for(i=0; i<5; i++)
		total += *(ptr--);

	printf("%d ", toal);
	retrun 0;
}