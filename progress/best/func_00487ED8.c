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

M2C_UNK func_004813B0(s32, M2C_UNK);                /* extern */
M2C_UNK func_00481980(s32, M2C_UNK);                /* extern */
M2C_UNK func_00481998(s32, M2C_UNK);                /* extern */
M2C_UNK func_004819D8(s32, M2C_UNK);                /* extern */

s32 func_00487ED8(s32 arg1, void *arg2, void *arg3) {
    u64 temp_3;

    temp_3 = M2C_FIELD(arg2, u64 *, 0x48);
    if (((temp_3 >> 0x23) & 1) == 1) {
        return 0xD;
    }
    if (M2C_FIELD(arg2, s32 *, 0x38) == 0) {
        if ((temp_3 >> 0x22) & 1) {
            func_00481998(arg1, 1);
            func_00481980(arg1, 0x3F800000);
            func_004813B0(arg1, 0x8C);
            return 6;
        }
        func_00481998(arg1, 1);
        func_00481980(arg1, 0x3F800000);
        func_004819D8(arg1, 0x3F99999A);
        func_004813B0(arg1, 0x8D);
        return !(((u64) M2C_FIELD(arg2, u64 *, 0x48) >> 0x21) & 1) ? 1 : 4;
    }
    if (!((temp_3 >> 0x22) & 1)) {
        M2C_FIELD(arg3, M2C_UNK32 *, 0xC) = 0;
        M2C_FIELD(arg3, M2C_UNK32 *, 8) = 0x3F800000;
    } else {
        M2C_FIELD(arg3, M2C_UNK32 *, 8) = 0;
        M2C_FIELD(arg3, M2C_UNK32 *, 0xC) = 0x3F800000;
    }
    M2C_FIELD(arg3, f32 *, 0) = 1.0f;
    M2C_FIELD(arg3, f32 *, 4) = 1.5f;
    return 8;
}
