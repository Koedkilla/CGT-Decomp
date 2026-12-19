typedef int s128 __attribute__((mode(TI)));
#define F(expr, type, offset) (*(type *)((u8 *)(expr) + (offset)))
void func_00394830(void *arg0, s32 arg1) {
    u16 temp_10;
    u16 temp_3;
    u16 var_6;
    u32 temp_9;
    long flags;

    temp_3 = F(arg0, u16, 0x100);
    var_6 = arg1 & 0xFFFF;
    if ((temp_3 ^ 0xFFFF) != 0) {
        if (var_6 == 0xFFFF) {
            var_6 = F(arg0, u16, 0x106);
            if (var_6 == temp_3) {
                if (var_6 != 0) var_6 = (var_6 - 1) & 0xFFFF;
            }
        }
        temp_10 = F(arg0, u16, 0xD4);
        *(u16 *)(F(arg0, u16, 0x102) * 2 + F(arg0, s32, 0xD0)) = F(arg0, u16, 0x104);
        F(arg0, u16, 0xD4) = var_6;
        temp_9 = var_6 & 0xFFFF;
        flags = F(arg0, long, 0x108);
        flags = (flags & ~0x38L) | 8;
        F(arg0, long, 0x108) = flags;
        F(arg0, u16, 0xD6) = F(arg0, u16, 0x100);
        F(arg0, s128, 0x20) = F(arg0, s128, 0xF0);
        if (F(arg0, u16, 0xDC) == *(u16 *)(temp_9 * 2 + F(arg0, s32, 0xD0))) {
            if (temp_9 < temp_10) F(arg0, u16, 0xD4) = temp_10;
        }
        F(arg0, s32, 0xE4) = 0;
        F(arg0, u16, 0x100) = 0xFFFF;
    }
}
