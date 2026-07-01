#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <stdbool.h>
#include <string.h>

typedef struct {
    char name[244];
    int hp;
    int attack;
    int defense;
} Character;

void ShowStatus(Character c) {
    printf("%s [HP:%d, 攻撃力:%d, 防御力:%d]\n", c.name, c.hp, c.attack, c.defense);
}

void attack(Character* attacker, Character* defender) {
    printf("%sの攻撃!", attacker->name);
    
    int damage = attacker->attack - defender->defense;
    
    if (damage <= 0) {
        damage = 1;
    }
    
    printf("%sに%dのダメージ!\n", defender->name, damage);
   
    defender->hp -= damage;
    
    if (defender->hp <= 0) {
        defender->hp = 0;
        printf("%sは倒れた!\n", defender->name);
    }
}

int main(void) {
    srandom((unsigned) time(NULL));
    
    Character player = {"勇者", 40, 8 + random() % 6, 3 + random() % 4};
    Character enemy = {"スライム", 30, 8, 2};
    
    printf("=== バトルゲーム ===\n");
    ShowStatus(player);
    ShowStatus(enemy);
    
    printf("\nバトル開始!\n");
    
    while (true) {
        attack(&player, &enemy);
        if (enemy.hp == 0) break; 

        attack(&enemy, &player);
        if (player.hp == 0) break; 

        printf("\n【現在の状態】\n");
        ShowStatus(player);
        ShowStatus(enemy);
        printf("\n");
    }
    
    if (player.hp > 0) {
        printf("勝利！%sは%sを倒した!\n", player.name, enemy.name);
    } else {
        printf("敗北…%sは倒されてしまった。\n", player.name);
    }
    
    return 0;
}