#include <stdio.h>

/* 第4天练习：位运算、宏、寄存器模拟；LED限流计算
   只改 TODO 部分，main 不要动。 */

/* TODO 1: 写三个宏，操作寄存器 reg 的第 n 位
   SET_BIT   置1（其他位不动）
   CLEAR_BIT 清0（其他位不动）
   TOGGLE_BIT 翻转（1变0，0变1）
   提示：掩码是 (1 << n)，置1用 |=，清0用 &= ~，翻转用 ^= */
#define SET_BIT(reg, n) (reg |=(1<<n))   /* 在这里写 */
#define CLEAR_BIT(reg, n) (reg &=~(1<<n)) /* 在这里写 */
#define TOGGLE_BIT(reg, n) (reg ^= (1<<n))/* 在这里写 */

/* TODO 2: LED限流电阻计算
   公式：R = (电源电压 - LED压降) / 电流
   参数：vcc 电源电压(V)，vf LED压降(V)，ma 想要的电流(mA)
   返回：电阻值，单位欧姆
   注意：mA 要换算成 A，5mA = 0.005A */
float led_resistor(float vcc, float vf, float ma)
{
	float a;
	a=ma/1000;
	float r;
    r=(vcc-vf)/a;/* 在这里写 */
    return r;
}

int main(void)
{
    unsigned int odr = 0;
    int pass = 0;

    /* 测试1: 置位 PF9，灯灭 */
    SET_BIT(odr, 9);
    if (odr == (1 << 9)) { printf("test1 PASS\n"); pass++; }
    else printf("test1 FAIL odr=0x%X\n", odr);

    /* 测试2: 再置位 PF10，两个灯都灭 */
    SET_BIT(odr, 10);
    if (odr == ((1 << 9) | (1 << 10))) { printf("test2 PASS\n"); pass++; }
    else printf("test2 FAIL odr=0x%X\n", odr);

    /* 测试3: 清零 PF9，灯1亮，灯2还灭 */
    CLEAR_BIT(odr, 9);
    if (odr == (1 << 10)) { printf("test3 PASS\n"); pass++; }
    else printf("test3 FAIL odr=0x%X\n", odr);

    /* 测试4: 翻转 PF10，灯2亮；再翻转一次，灯2灭 */
    TOGGLE_BIT(odr, 10);
    TOGGLE_BIT(odr, 10);
    if (odr == (1 << 10)) { printf("test4 PASS\n"); pass++; }
    else printf("test4 FAIL odr=0x%X\n", odr);

    /* 测试5: 红色LED，3.3V供电，压降2.0V，电流5mA，应约260欧 */
    float r = led_resistor(3.3f, 2.0f, 5.0f);
    printf("LED resistor = %.0f ohm, choose 330 ohm\n", r);
    if (r > 255 && r < 265) { printf("test5 PASS\n"); pass++; }
    else printf("test5 FAIL\n");

    printf("%d/5 PASS\n", pass);
    return 0;
}
