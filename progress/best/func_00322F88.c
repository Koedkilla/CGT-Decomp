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

M2C_UNK func_00321AD0(s32);                         /* extern */
M2C_UNK func_00322F48();                            /* extern */
M2C_UNK func_003238D0(void *, s32);                 /* extern */
u32 *func_004BD800(s32, M2C_UNK);                   /* extern */
extern s32 D_00623460;
extern s32 D_00623464;

void *func_00322F88(void *arg0, u32 arg1) {
    s32 temp_18;
    s32 temp_2_2;
    s32 var_16;
    s32 var_19;
    s32 var_5;
    u32 *temp_2;
    u32 var_4;

    var_19 = arg1 - 1;
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    temp_2 = func_004BD800((arg1 * 0xB0) + 0x10, 0x4B);
    temp_18 = temp_2 + 0x10;
    *temp_2 = arg1;
    var_16 = temp_18;
    if (arg1 != 0) {
        do {
            var_19 -= 1;
            func_00321AD0(var_16);
            var_16 += 0xB0;
        } while (var_19 != -1);
    }
    M2C_FIELD(arg0, s32 *, 0) = temp_18;
    if (temp_18 != 0) {
        M2C_FIELD(arg0, u32 *, 4) = arg1;
        D_00623464 = 0;
        D_00623460 = 0;
        var_5 = 0;
        M2C_FIELD(arg0, s32 *, 8) = 0;
        var_4 = 0;
        if (M2C_FIELD(arg0, u32 *, 4) != 0) {
            do {
                temp_2_2 = var_4 * 0xB0;
                var_4 += 1;
                M2C_FIELD((temp_2_2 + M2C_FIELD(arg0, s32 *, 0)), s32 *, 0x40) = var_5;
                var_5 += 1;
            } while (var_4 < (u32) M2C_FIELD(arg0, u32 *, 4));
        }
        func_003238D0(arg0, var_5);
        func_00322F48();
    }
    return arg0;
}
