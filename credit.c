#include <stdio.h>
void recup(int *n, float *nt, int *cr);
float somme(int *n, float *nt, int *cr);
float smcr(int *n, float *nt, int *cr);
float moyenne(int *n, float *nt, int *cr);
void result(int *t, float *nt, int *cr);
float max(int *n, float *nt);
void pmax(int *n, float *nt);
float min(int *n, float *nt);
void pmin(int *n, float *nt);
void croi(int *n, float *nt);
void dcroi(int *n, float *nt);
 
void recup(int *n, float *nt, int *cr)
{
	int i;
	printf("nombre de matière: ");
	scanf("%d", n);
	for(i=0;i<*n;i++)
	{
		printf("note n°%d:",i+1);
		scanf("%f", (nt+i));
		printf("crédit: ");
		scanf("%d",(cr+i));
	}
}

float somme(int *n, float *nt, int *cr)
{
	int i;
	float a;
	for(i=0;i<*n;i++)
	{
		a += (*(nt+i)) * (*(cr+i));
	}
	return a;
}

float smcr(int *n, float *nt, int *cr)
{
	int i;
	float a=0;
	for (i=0;i<*n;i++)
	{
		a += *(cr+i);
	}
	return a;
}

float moyenne(int *n, float *nt, int *cr)
{
	float m;
	m=somme(n,nt,cr)/smcr(n,nt,cr);
	return m;
}

float max(int *n, float *nt)
{
	int i;
	float max;
	max=*(nt+0);
	for (i=0;i<*n;i++)
	{
		if(*(nt+i)>max)
		{
			max=*(nt+i);
		}
	}
	return max;
}

void pmax(int *n,float *nt)
{
	int i;
	for(i=0; i<*n; i++)
	{
		if(*(nt+i)==max(n,nt))
		{
			printf("(note n°%d) ",i+1);
		}
	}
}

float min(int *n, float *nt)
{
	int i;
	float min=*(nt+0);
	for (i=0;i<*n;i++)
	{
		if(*(nt+i)<min)
		{
			min=*(nt+i);
		}
	}
	return min;
}

void pmin(int *n, float *nt)
{
	int i;
	for(i=0; i<*n; i++)
	{
		if(*(nt+i)==min(n,nt))
		{
			printf("(note n°%d) ",i+1);
		}
	}
}

void croi(int *n, float *nt)
{
	int i,u;
	float x;
	for(i=0;i<*n;i++)
	{
		for(u=0;u<*n-1;u++)
		{
			if(*(nt+u) > *(nt+u+1))
			{
				x=*(nt+u);
				*(nt+u)=*(nt+u+1);
				*(nt+u+1)=x;
			}
		}
	}
}

void dcroi(int *n, float *nt)
{
	int i,u;
	float x;
	for(i=0;i<*n;i++)
	{
		for(u=0;u<*n-1;u++)
		{
			if(*(nt+u) < *(nt+u+1))
			{
				x=*(nt+u);
				*(nt+u)=*(nt+u+1);
				*(nt+u+1)=x;
			}
		}
	}
}

void result(int *n,float*nt, int *cr)
{
	int i;
	printf("-somme; %.2f\n-moyenne: %.2f\n" ,somme(n,nt,cr), moyenne(n,nt,cr));
	printf("-note max: %.2f ",max(n,nt));
	pmax(n,nt);
	printf("-note min: %.2f ",min(n,nt));
	pmin(n,nt);
	
	croi(n,nt);
	printf("\n-ordre croissante: ");
	for(i=0;i<*n;i++)
	{
		printf("%.2f", *(nt+i));
		if(i<*n-1)
		{
			printf(", ");
		}
		else
		{
			printf("\n");
		}
	}
}

int main()
{
	int n,cr[100];
	float nt[100];
	recup(&n,nt,cr);
	result(&n,nt,cr);
	return 0;
}
	










