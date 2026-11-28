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

s32 func_002997C8(s32);                             /* extern */
M2C_UNK func_00299800(s32);                         /* extern */

s32 func_002CF0B8(void *arg0) {
    s32 temp_2;
    s32 temp_2_2;

    temp_2 = func_002997C8(M2C_FIELD(arg0, s32 *, 0x18));
    M2C_FIELD(arg0, s32 *, 0xC) = temp_2;
    if (temp_2 == 0) {
        return 0xC;
    }
    temp_2_2 = func_002997C8(M2C_FIELD(arg0, s32 *, 0x18));
    M2C_FIELD(arg0, s32 *, 4) = temp_2_2;
    if (temp_2_2 == 0) {
        func_00299800(M2C_FIELD(arg0, s32 *, 0xC));
        return 0xC;
    }
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    return 0;
}
