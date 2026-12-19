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

extern s32 D_00652DF0;

void func_0039E650(s32 arg0, s32 arg1) {
    s32 var_3;
    s32 var_4;

    if ((arg1 == 0xFFFF) && (arg0 != 0)) {
        var_4 = 8;
        do {
            var_3 = 1;
loop_4:
            if (var_3 != -1) {
                var_3 -= 1;
                goto loop_4;
            }
            var_4 -= 1;
        } while (var_4 != var_3);
        D_00652DF0 = 0;
    }
}
