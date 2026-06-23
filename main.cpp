#include <stdio.h>
#include <stdint.h>

int64_t multiply_signed(int32_t a, int32_t b) {
    // TODO
}

int main() {
    FILE *file = fopen("INT2.BIN", "rb");
    if (!file) {
        printf("Cannot open file INT2.BIN\n");
        return 1;
    }
    
    int32_t a, b;
    fread(&a, sizeof(int32_t), 1, file);
    fread(&b, sizeof(int32_t), 1, file);
    fclose(file);
    
    printf("a: %d\n", a);
    printf("b: %d\n", b);
    
    int64_t result = multiply_signed(a, b);
    int64_t expected = (int64_t)a * (int64_t)b;
    
    printf("Result: %ld\n", result);
    
    return 0;
}