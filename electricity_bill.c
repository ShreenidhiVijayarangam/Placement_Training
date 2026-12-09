#include <stdio.h>
int main() {
    int units;
    scanf("%d", &units);
    float total_bill = 0.0f;
    if (units < 0) {
        printf("Invalid input! Units cannot be less than 0.\n");
        return 1;
    } else if (units <= 50) {
        total_bill = units * 0.50f;
    } else if (units <= 150) {
        total_bill = (50 * 0.50f) + ((units - 50) * 0.75f);
    } else if (units <= 250) {
        total_bill = (50 * 0.50f) + (100 * 0.75f) + ((units - 150) * 1.20f);
    } else {
        total_bill = (50 * 0.50f) + (100 * 0.75f) + (100 * 1.20f) + ((units - 250) * 1.50f);
    }
    float gst = total_bill * 0.20f;
    total_bill = total_bill + gst;
    printf("GST (20%%): %.2f\n", gst);
    printf("Total Bill: %.2f\n", total_bill);
 return 0;
}


