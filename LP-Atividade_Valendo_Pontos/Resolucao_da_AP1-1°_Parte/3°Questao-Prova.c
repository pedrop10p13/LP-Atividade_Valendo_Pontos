#include <stdio.h>

int main() {
    int n, pixel, xmin, xmax;
    double x, x_norm;

    printf("Digite a quantidade de pixels (n): ");
    scanf("%d", &n);

    if (n <= 0) {
        return 0;
    }

    for (int k = 0; k < n; k++) {
        printf("Pixel %d (0 a 255): ", k + 1);
        scanf("%d", &pixel);

        if (k == 0) {
            xmin = xmax = pixel;
        } else {
            xmin = (pixel < xmin) ? pixel : xmin;
            xmax = (pixel > xmax) ? pixel : xmax;
        }
    }

    printf("Digite a intensidade x para normalizar: ");
    scanf("%lf", &x);

    x_norm = (xmax == xmin) ? 0.0 : (x - xmin) / (double)(xmax - xmin);

    printf("Min: %d\n", xmin);
    printf("Max: %d\n", xmax);
    printf("Normalizado (x'): %.4lf\n", x_norm);

    return 0;
}