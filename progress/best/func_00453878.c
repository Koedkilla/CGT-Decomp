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

s64 func_00297150(s32, M2C_UNK);                    /* extern */
s32 *func_002C6BD0(s64);                            /* extern */

s64 func_00453878(void *arg0) {
    s32 temp_5;
    s64 temp_4;

    temp_4 = (s64) (func_00297150(M2C_FIELD(arg0, s32 *, 0x44), 0) << 0x20) >> 0x20;
    if (temp_4 != -1) {
        if (M2C_FIELD(arg0, s32 *, 0x10) == 3) {
            M2C_FIELD(arg0, s32 *, 0x10C) = (s32) (M2C_FIELD(arg0, s32 *, 0x10C) + temp_4);
        }
        return temp_4;
    }
    temp_5 = *func_002C6BD0(temp_4);
    if ((temp_5 == 0xB) || (temp_5 == 0x77) || (temp_5 == 0x74)) {
        return 0;
    }
    M2C_FIELD(arg0, s32 *, 0x48) = temp_5;
    M2C_FIELD(arg0, s32 *, 0xC0) = 1;
    M2C_FIELD(arg0, s32 *, 0x34) = 5;
    return -1;
}
