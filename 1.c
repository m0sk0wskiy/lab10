#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <locale.h>
#include <math.h>

// Ďĺđâŕ˙ ôóíęöč˙
double F1(double x)
{
    double y;

    if (x <= 3)
        y = x * x - 3 * x + 9;
    else
        y = 1.0 / (x * x * x + 3);

    return y;
}

// Âňîđŕ˙ ôóíęöč˙
double F2(double x)
{
    double y;

    y = x * exp(sin(x * x));

    return y;
}

int main()
{
    setlocale(LC_ALL, "RUS");

    double x, a, b;
    int choice;

    printf("Ââĺäčňĺ çíŕ÷ĺíčĺ x: ");
    scanf("%lf", &x);

    a = F1(x);
    b = F2(x);

    printf("\nĚĺíţ:\n");
    printf("1. Âű÷čńëčňü F1(x)\n");
    printf("2. Âű÷čńëčňü F2(x)\n");
    printf("3. Âű÷čńëčňü ďđîčçâĺäĺíčĺ\n");
    printf("4. Âű÷čńëčňü đŕçíîńňü ęâŕäđŕňîâ\n");
    printf("5. Âű÷čńëčňü óäâîĺííóţ ńóěěó\n");

    printf("\nÂűáĺđčňĺ äĺéńňâčĺ: ");
    scanf("%d", &choice);

    switch (choice)
    {
    case 1:
        printf("F1(x) = %.6lf\n", a);
        break;

    case 2:
        printf("F2(x) = %.6lf\n", b);
        break;

    case 3:
        printf("Ďđîčçâĺäĺíčĺ = %.6lf\n", a * b);
        break;

    case 4:
        printf("Đŕçíîńňü ęâŕäđŕňîâ = %.6lf\n",
            a * a - b * b);
        break;

    case 5:
        printf("Óäâîĺííŕ˙ ńóěěŕ = %.6lf\n",
            2 * (a + b));
        break;

    default:
        printf("Íĺâĺđíűé ďóíęň ěĺíţ.\n");
    }

    return 0;
}
