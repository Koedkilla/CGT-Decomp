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

extern u32 D_00559928;

u32 func_00295D18(s32 arg0) {
    u32 *var_5;
    u32 var_3;

    var_3 = 0;
    if (D_00559928 != 0) {
        var_5 = &D_00559928 + 0xC;
loop_2:
        if (M2C_FIELD(var_5, u32 *, 0) == arg0) {
            M2C_FIELD(var_5, s32 *, 4) = 0;
            M2C_FIELD(var_5, s32 *, -4) = 0;
            M2C_FIELD(var_5, u32 *, 0) = 0;
            return var_3;
        }
        var_3 += 1;
        var_5 += 0xC;
        if (var_3 >= (u32) D_00559928) {
            /* Duplicate return node #5. Try simplifying control flow for better match */
            return -1U;
        }
        goto loop_2;
    }
    return -1U;
}
