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

extern u32 D_00556988;
extern M2C_UNK D_00834608;
extern M2C_UNK D_00834F48;

void *func_00289780(u32 arg0) {
    void *var_5;

    var_5 = NULL;
    if (arg0 < (u32) D_00556988) {
        var_5 = (arg0 * 0x128) + &D_00834608;
        M2C_FIELD(var_5, void **, 0x124) = (void *) ((arg0 * 0x410) + &D_00834F48);
    }
    return var_5;
}
