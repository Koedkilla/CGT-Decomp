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

extern u32 D_0062BB64;

s32 func_001527F8(void *arg1) {
    s32 var_4;

    var_4 = 0;
    switch (D_0062BB64) {
    case 0:
        var_4 = M2C_FIELD(arg1, s32 *, 0x88);
        M2C_FIELD(arg1, s32 *, 0x88) = 0;
        break;
    case 1:
    case 2:
    case 3:
        var_4 = M2C_FIELD(arg1, s32 *, 0x48);
        M2C_FIELD(arg1, s32 *, 0x48) = 0;
        break;
    case 4:
        var_4 = M2C_FIELD(arg1, s32 *, 0x1C);
        M2C_FIELD(arg1, s32 *, 0x1C) = 0;
        break;
    case 5:
        var_4 = M2C_FIELD(arg1, s32 *, 0x384);
        M2C_FIELD(arg1, s32 *, 0x384) = 0;
        break;
    }
    return var_4;
}
