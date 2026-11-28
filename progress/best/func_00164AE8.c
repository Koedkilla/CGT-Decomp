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

extern s32 D_F66D70;
extern s32 D_F66D80;

void func_00164AE8(void) {
    s32 *var_2;
    s32 *var_3;
    s32 var_4;

    var_2 = &D_F66D80;
    var_3 = &D_F66D70;
    var_4 = 3;
    do {
        *var_3 = 0;
        var_4 -= 1;
        *var_2 = 0;
        var_3 += 4;
        var_2 += 4;
    } while (var_4 >= 0);
    *(s32 *)0xF66D90 = 0;
    *(s32 *)0xF66D94 = 0;
    *(s32 *)0xF66D68 = 0;
    *(s32 *)0xF66D64 = 0;
}
