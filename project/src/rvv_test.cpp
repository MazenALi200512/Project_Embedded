#include <riscv_vector.h>
#include <cstdio>
#include "rvv_test.h"

void vector_add(int32_t *a, int32_t *b, int32_t *c, int n) {

    size_t vl = __riscv_vsetvl_e32m1(n);

    auto va = __riscv_vle32_v_i32m1(a, vl);
    auto vb = __riscv_vle32_v_i32m1(b, vl);
    auto vc = __riscv_vadd_vv_i32m1(va, vb, vl);

    __riscv_vse32_v_i32m1(c, vc, vl);
}

int main() {
    int32_t a[4] = {1, 2, 3, 4};
    int32_t b[4] = {10, 20, 30, 40};
    int32_t c[4];

    vector_add(a,b,c);

    for (int i = 0; i < 4; i++) {
        printf("%d\n", c[i]);
    }

    return 0;
}
