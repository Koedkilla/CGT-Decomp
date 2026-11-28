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

s32 func_00383AC8();                                /* extern */

s32 func_00384890(void *arg0, s32 arg1, s32 arg2) {
    s32 temp_2;

    M2C_FIELD(arg0, s32 *, 0x1444) = arg1;
    M2C_FIELD(arg0, s32 *, 0x1434) = arg2;
    temp_2 = func_00383AC8();
    M2C_FIELD(arg0, s32 *, 0) = temp_2;
    if (temp_2 >= 0) {
        M2C_FIELD(arg0, s32 *, 0x144C) = 1;
        M2C_FIELD(arg0, s32 *, 0x10) = 1;
    }
    return M2C_FIELD(arg0, s32 *, 0);
}
