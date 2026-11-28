/* machine draft (m2c) for ee-gcc-2.95.3 -O2 -G8, tried by autopilot */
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

M2C_UNK func_0033F5A0(void *);                      /* extern */
extern M2C_UNK D_0063DE90;

void func_00341270(s32 arg0, s32 arg1) {
    s32 var_17;
    s32 var_19;
    s32 var_3;
    s32 var_3_2;
    void *var_16;
    void *var_18;

    if ((arg1 == 0xFFFF) && (arg0 != 0)) {
        var_19 = 1;
        var_18 = &D_0063DE90 + 0x10;
        do {
            var_16 = var_18 + 0x30;
            var_17 = 1;
loop_4:
            var_17 -= 1;
            func_0033F5A0(var_16);
            var_16 += 0x80;
            if (var_17 != -1) {
                goto loop_4;
            }
            M2C_FIELD(var_18, s32 *, 4) = 0;
            var_19 -= 1;
            var_18 += 0x140;
        } while (var_19 != var_17);
        var_3 = 0;
        do {
            var_3 -= 1;
        } while (var_3 != -1);
        M2C_FIELD(&D_0063DE90, s32 *, 0x298) = 0;
        M2C_FIELD(&D_0063DE90, s32 *, 0) = 2;
        var_3_2 = 6;
loop_9:
        if (var_3_2 != -1) {
            var_3_2 -= 1;
            goto loop_9;
        }
    }
}
