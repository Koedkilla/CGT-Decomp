/* machine draft (m2c), tried by autopilot */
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

void func_00156658(void *arg0) {
    u32 var_5;
    void *var_3;

    M2C_FIELD(arg0, s32 *, 0) = 0;
    var_3 = arg0 + 8;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    var_5 = 0;
    do {
        M2C_FIELD(var_3, s32 *, 0) = 0;
        var_5 += 1;
        M2C_FIELD(var_3, s32 *, 4) = -1;
        M2C_FIELD(var_3, s32 *, 8) = 0;
        M2C_FIELD(var_3, s32 *, 0xC) = 0;
        M2C_FIELD(var_3, s32 *, 0x10) = 0;
        M2C_FIELD(var_3, s32 *, 0x14) = 0;
        M2C_FIELD(var_3, s32 *, 0x18) = 0;
        M2C_FIELD(var_3, s32 *, 0x1C) = 0;
        M2C_FIELD(var_3, s32 *, 0x20) = 0;
        M2C_FIELD(var_3, s32 *, 0x24) = 0;
        var_3 += 0x28;
    } while (var_5 < 0x28U);
}
