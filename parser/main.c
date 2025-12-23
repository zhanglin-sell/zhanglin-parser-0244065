#include <stdio.h>
#include "parser.h"

int main() {
    printf("=== zhanglin的数据解析器 ===\n");
    printf("学号: 0244065\n\n");
    
    // 调用解析功能
    parse_data("这是我的测试数据");
    
    printf("\n解析完成！\n");
    return 0;
}
