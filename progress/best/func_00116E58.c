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

extern void *D_0055F988;

s32 func_00116E58(void *arg0) {
    s32 temp_5;
    s32 var_2;

    temp_5 = M2C_FIELD(arg0, s32 *, 0xD68);
    if ((temp_5 == 0) || (var_2 = 1, (((u32) M2C_FIELD(D_0055F988, u32 *, 0x14) < (u32) (temp_5 + 0xBB8)) == 0))) {
        var_2 = 0;
    }
    return var_2;
}
