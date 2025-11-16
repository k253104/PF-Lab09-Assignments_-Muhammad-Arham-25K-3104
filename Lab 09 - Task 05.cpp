#include <stdio.h>

void showValue(void *p, char t)
{
    switch(t)
    {
        case 'i':
            printf("%d", *(int*)p);
            break;

        case 'f':
            printf("%.2f", *(float*)p);
            break;

        case 'c':
            printf("%c", *(char*)p);
            break;

        default:
            printf("Unknown type");
    }
}

int main()
{
    int id;
    float cost;
    char group;

    printf("\nEnter Product ID: ");
    scanf("%d", &id);

    printf("Enter Product Price: ");
    scanf("%f", &cost);

    printf("Enter Category Code: ");
    scanf(" %c", &group);

    printf("\n--- Product Details ---\n");

    printf("ID: ");
    showValue(&id, 'i');

    printf("\nPrice: ");
    showValue(&cost, 'f');

    printf("\nCategory: ");
    showValue(&group, 'c');

    printf("\n");

    return 0;
}

