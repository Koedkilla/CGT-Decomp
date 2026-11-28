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

extern u32 D_0055D1D8;
extern u32 D_0055E2B0;
extern s32 D_0055E2D4;

u64 func_002C4328(void *arg0, s32 arg1) {
    s64 temp_4;
    s64 temp_5;
    u32 temp_3;
    u64 var_6;

    var_6 = 0;
    if (arg0 != NULL) {
        var_6 = M2C_FIELD(arg0, u64 *, 0x40);
    }
    if (D_0055E2D4 == 0) {
        temp_5 = (s64) (var_6 << 0x20) >> 0x20;
        var_6 = (u64) ((((u32) temp_5 >= (u32) D_0055D1D8) ? temp_5 : (s64) D_0055D1D8) << 0x20) >> 0x20;
    }
    temp_3 = (((arg1 ^ 2) != 0) ? 0 : 0x14) + 0x14;
    temp_4 = (s64) (((temp_3 < var_6) ? (var_6 - temp_3) : var_6) << 0x20) >> 0x20;
    return (u64) ((((u32) temp_4 >= (u32) D_0055E2B0) ? temp_4 : (s64) D_0055E2B0) << 0x20) >> 0x20;
}
