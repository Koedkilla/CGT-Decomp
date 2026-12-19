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
M2C_UNK func_001AF318(s32, s32);                    /* extern */
M2C_UNK func_001AF328(M2C_UNK, void *, M2C_UNK);    /* extern */
s32 func_001AF370(s32);                             /* extern */
extern M2C_UNK func_0033BA60;
extern M2C_UNK func_0033C178;
extern M2C_UNK func_0033C1E0;

void func_001AF380(void) {
    s32 *var_17;
    s32 temp_4;
    s32 temp_5;
    u32 var_18;
    void *temp_2;

    if (!(*(s32 *)0x10001810 & 0x100)) {
        temp_2 = &func_0033C1E0 + 0x18;
        var_18 = 2;
        var_17 = temp_2 + 0x10;
        func_001AF318(M2C_FIELD(&func_0033C1E0, s32 *, 0x18), M2C_FIELD(temp_2, s32 *, 4));
        func_001AF328(0x80076000, &func_0033BA60 + 0x30, 0x740);
        func_001AF328(0x82000, &func_0033C178 + 0x58, 0x28);
        func_001A5860(0);
        func_001A5860(2);
        func_001AF318(M2C_FIELD(temp_2, s32 *, 8), M2C_FIELD(temp_2, s32 *, 0xC));
        do {
            var_18 += 1;
            temp_4 = *var_17;
            temp_5 = func_001AF370(*var_17);
            var_17 += 8;
            func_001AF318(temp_4, temp_5);
        } while (var_18 < 8U);
    }
}
