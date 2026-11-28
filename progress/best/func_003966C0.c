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

M2C_UNK func_00396638(s32, s32);                    /* extern */

void func_003966C0(s32 arg0, void *arg1) {
    s32 temp_4;
    s32 var_16;

    if (M2C_FIELD(arg1, s32 *, 0x104) != 0) {
        var_16 = 0;
        if (M2C_FIELD(arg1, s32 *, 0x100) > 0) {
loop_3:
            temp_4 = var_16 * 0x2C;
            var_16 += 1;
            func_00396638(M2C_FIELD(arg1, s32 *, 0x104) + temp_4, arg0);
            if (var_16 < M2C_FIELD(arg1, s32 *, 0x100)) {
                goto loop_3;
            }
        }
    }
}
