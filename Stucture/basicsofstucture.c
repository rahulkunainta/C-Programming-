#include <stdio.h>
int main()
{
    struct pokemon // user define data type 
    {
        int HP;
        int Speed;
        int Attack;
        char tier;
    };
    struct pokemon pikachu;
    printf("\nEnter HP :");
    scanf("%d",&pikachu.HP);
    printf("\nEnter Speed :");
    scanf("%d",&pikachu.Speed);
    printf("\nEnter Attack :");
    scanf("%d",&pikachu.Attack);
    printf("Enetr Tier : ");
    scanf("%c",&pikachu.tier);
    printf("Attack of pikachu is %d",pikachu.Attack);
    struct pokemon charizard;
    printf("\nEnter HP :");
    scanf("%d",&charizard.HP);
    printf("\nEnter Speed :");
    scanf("%d",&charizard.Speed);
    printf("\nEnter Attack :");
    scanf("%d",&charizard.Attack);
     printf("Enetr Tier : ");
    scanf("%c",&charizard.tier);
    printf("Tier of pikachu is %c",charizard.tier);



    return 0;
}