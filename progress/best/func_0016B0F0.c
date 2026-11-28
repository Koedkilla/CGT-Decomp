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

M2C_UNK func_001A8090(void *, void *, s32 *);       /* extern */
extern M2C_UNK func_0016B520;
extern M2C_UNK func_0037C628;

void func_0016B0F0(s32 *arg0, s32 *arg1, s32 arg2) {
    s32 *var_4;
    s32 *var_5;
    s32 temp_4;
    s32 temp_6;
    s32 var_7;

    var_5 = arg1;
    temp_4 = *arg0;
    if (temp_4 != 0) {
        if (M2C_FIELD(((arg2 * 4) + var_5), s32 *, -4) != 0xFFFFFFFF) {
            func_001A8090(&func_0037C628 + 0x98, arg0 + 4, arg0);
            return;
        }
        temp_6 = arg2 - 1;
        var_4 = temp_4 + (var_5 - arg0);
        var_7 = 0;
        if (temp_6 > 0) {
            do {
                var_7 += 1;
                if (*var_5 == &func_0016B520) {
                    *var_5 = *var_4;
                }
                var_5 += 4;
                var_4 += 4;
            } while (var_7 < temp_6);
        }
    }
}
