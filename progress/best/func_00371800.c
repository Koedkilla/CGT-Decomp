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

M2C_UNK func_0036CDC0(s32, s32);                    /* extern */
M2C_UNK func_003738B8(s32, s32);                    /* extern */

s32 func_00371800(void *arg0, s32 arg1) {
    u8 temp_5;

    temp_5 = M2C_FIELD(arg0, u8 *, 0x50C9);
    if (!((temp_5 >> 3) & 1)) {
        return 2;
    }
    if (!((temp_5 >> 1) & 1)) {
        func_0036CDC0(M2C_FIELD(arg0, s32 *, 0x42C0), (arg1 != 0) ? arg1 : 0x8000300F);
    } else {
        func_003738B8(M2C_FIELD(arg0, s32 *, 0x42C4), (arg1 != 0) ? arg1 : 0x8000300C);
    }
    return 0;
}
