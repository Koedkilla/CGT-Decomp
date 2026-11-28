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

s32 func_00197828(M2C_UNK, s32);                    /* extern */

s32 func_001978E8(void *arg0, s32 arg1, s32 arg2) {
    s32 temp_2;
    s32 temp_3;
    s32 temp_3_2;

    temp_3 = arg1 + 3;
    temp_2 = func_00197828(0x40, ((s32) ((temp_3 > -1) ? temp_3 : (arg1 + 6)) >> 2) << 6);
    M2C_FIELD(arg0, s32 *, 0) = temp_2;
    if (temp_2 == 0) {
        return 1;
    }
    temp_3_2 = arg2 | temp_2;
    M2C_FIELD(arg0, s32 *, 8) = arg1;
    M2C_FIELD(arg0, s32 *, 0) = temp_3_2;
    M2C_FIELD(temp_3_2, s32 *, 0) = 0x70000000;
    M2C_FIELD(arg0, s32 *, 4) = temp_3_2;
    M2C_FIELD(temp_3_2, s32 *, 0xC) = 0;
    M2C_FIELD(temp_3_2, s32 *, 8) = 0;
    M2C_FIELD(temp_3_2, s32 *, 4) = 0;
    return 0;
}
