/* machine draft (m2c) for ee-gcc-2.9-991111 -O2 -G0, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

M2C_UNK func_001A5860(M2C_UNK);                     /* extern */
M2C_UNK func_001AEEF8(s32, s32);                    /* extern */
M2C_UNK func_001AEF08(M2C_UNK, void *, M2C_UNK);    /* extern */
s32 func_001AEF50(s32);                             /* extern */
s32 func_001AEF60();                                /* extern */
extern M2C_UNK func_0033AFA8;
extern M2C_UNK func_0033BA60;

void func_001AEFC8(void) {
    s32 *var_17;
    s32 temp_4;
    s32 temp_5;
    u32 var_18;
    void *temp_2;

    temp_2 = &func_0033BA60 + 0x10;
    if (func_001AEF60() != 0) {
        var_18 = 2;
        var_17 = temp_2 + 0x10;
        func_001AEEF8(M2C_FIELD(&func_0033BA60, s32 *, 0x10), M2C_FIELD(temp_2, s32 *, 4));
        func_001AEF08(0x80074000, &func_0033AFA8 + 0x320, 0x7A8);
        func_001A5860(0);
        func_001A5860(2);
        func_001AEEF8(M2C_FIELD(temp_2, s32 *, 8), M2C_FIELD(temp_2, s32 *, 0xC));
        do {
            var_18 += 1;
            temp_4 = *var_17;
            temp_5 = func_001AEF50(*var_17);
            var_17 += 8;
            func_001AEEF8(temp_4, temp_5);
        } while (var_18 < 3U);
    }
}
