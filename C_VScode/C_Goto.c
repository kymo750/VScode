#include <stdio.h>

int main() {
    int i = 0;
    for (; i < 10; i++) {
        if (i == 5) {
            goto end; // 满足条件，跳转到end处
        }
        printf("%d ", i);
    }

end: // 标签定义
    printf("\n程序结束。i=%d\n", i);
    return 0;
}
