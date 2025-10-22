#include <stdio.h>

int main() {
    float yatirimGetirisi, risksizFaiz, portfoyStdSapma, sharpeOrani;

    printf("Yatirim getirisini (%% olarak) giriniz: ");
    scanf("%f", &yatirimGetirisi);

    printf("Risksiz faiz oranini (%% olarak) giriniz: ");
    scanf("%f", &risksizFaiz);

    printf("Portfoyun standart sapmasini (%% olarak) giriniz: ");
    scanf("%f", &portfoyStdSapma);

    // Sharpe Orani = (Yatirim Getirisi - Risksiz Faiz) / Standart Sapma
    sharpeOrani = (yatirimGetirisi - risksizFaiz) / portfoyStdSapma;

    printf("\n---------------------------------------------\n");
    printf("Sharpe Orani = %.2f\n", sharpeOrani);

    if (sharpeOrani < 1)
        printf("Bu deger dusuk kabul edilir.\n");
    else if (sharpeOrani >= 1 && sharpeOrani < 2)
        printf("Bu deger ortalama kabul edilir.\n");
    else
        printf("Bu deger yuksek kabul edilir.\n");

    printf("---------------------------------------------\n");

    return 0;
}
