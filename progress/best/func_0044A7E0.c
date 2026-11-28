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

s32 func_00448960(s32, s32, u16, s8);               /* extern */
M2C_UNK func_00448A68(s32, s32);                    /* extern */

s32 func_0044A7E0(s32 arg0, void *arg1, s32 arg2) {
    s8 sp0;
    s8 sp1;
    s32 sp4;
    s32 temp_2;
    s8 temp_7;

    if (arg2 < 6) {
        return 4;
    }
    sp4 = M2C_UNALIGNED32(M2C_FIELD(arg1, M2C_UNK *, 0));
    temp_7 = M2C_FIELD(arg1, s8 *, 4);
    sp0 = temp_7;
    sp1 = M2C_FIELD(arg1, s8 *, 5);
    temp_2 = func_00448960(arg0, sp4, (u16) sp0, temp_7);
    if (temp_2 != -1) {
        func_00448A68(arg0, temp_2);
    }
    return 0;
}
