#include<stdio.h>
struct pokemon 
{
	int poke_id;
	char pokemon_name[15];
	char type[10];
}p;

int main()
{
	scanf("%d%s%s",&p.poke_id,&p.pokemon_name,&p.type);
	printf("pokemon id -%d\n",p.poke_id);
	printf("pokemon name -%s\n",p.pokemon_name);
	printf("pokemon type -%s\n",p.type);
	return 0;
}
