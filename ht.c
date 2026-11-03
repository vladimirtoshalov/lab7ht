#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <locale.h>

int main()
{
    setlocale(LC_ALL, ".UTF8");
    int type; // 1 - с Понедельника, 2 - с Воскресенья
    int day; // порядковый номер дня от 1 до 7

    printf("Выберите тип нумерации (1 - с Понедельника, 2 - с Воскресенья)\n");
    scanf("%d", &type);

    printf("Введите порядковый номер дня недели (1-7)\n");
    scanf("%d", &day);

    if (type != 1 && type != 2) {
        printf("Неправильно выбран тип нумерации\n");
        return 0;
    }

    if (type == 2 && day >= 1 && day <= 7) {
        if (day == 1) {
            day = 7;
        }
        else {
            day -= 1;
        }
    }

    switch (day)
    {
    case 1:
        printf("Понедельник\n");
        break;
    case 2:
        printf("Вторник\n");
        break;
    case 3:
        printf("Среда\n");
        break;
    case 4:
        printf("Четверг\n");
        break;
    case 5:
        printf("Пятница\n");
        break;
    case 6:
        printf("Суббота\n");
        break;
    case 7:
        printf("Воскресенье\n");
        break;
    default:
        printf("Дня с таким порядковым номером нет\n");
        break;
    }

    return 0;
}
