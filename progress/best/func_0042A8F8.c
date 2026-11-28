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

s16 func_00296AA0(s32);                             /* extern */
void *func_0029A1C0(s32, M2C_UNK, M2C_UNK);         /* extern */
s32 func_0029B1C0(s32);                             /* extern */

s32 func_0042A8F8(s32 arg0, s32 arg1, void *arg2) {
    void *temp_2;

    M2C_FIELD(arg2, s8 *, 1) = 2;
    M2C_FIELD(arg2, s16 *, 2) = func_00296AA0(arg1 & 0xFFFF);
    M2C_FIELD(arg2, M2C_UNK *, 4) = M2C_UNALIGNED32(func_0029B1C0(arg0));
    if (M2C_UNALIGNED32(M2C_FIELD(arg2, M2C_UNK *, 4)) == 0xFFFFFFFF) {
        temp_2 = func_0029A1C0(arg0, 2, 3);
        if (temp_2 != NULL) {
            M2C_FIELD(arg2, M2C_UNK *, 4) = M2C_UNALIGNED32(**M2C_FIELD(temp_2, s32 ***, 0x10));
            /* Duplicate return node #6. Try simplifying control flow for better match */
            return 1;
        }
        return 0;
    }
    return 1;
}
