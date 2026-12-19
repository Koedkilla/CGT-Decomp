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

extern M2C_UNK D_007A78F8;

s8 *func_00448138(s8 *arg0, s8 arg1) {
    s8 temp_2;
    s8 temp_2_2;
    void *temp_3;

    if (arg0 != NULL) {
        M2C_FIELD(&D_007A78F8, s8 **, 0) = arg0;
    }
    temp_2 = *M2C_FIELD(&D_007A78F8, s8 **, 0);
    if ((temp_2 != 0) && (temp_2 != arg1)) {
        temp_3 = M2C_FIELD(&D_007A78F8, void **, 0x78F8);
loop_5:
        M2C_FIELD(&D_007A78F8, void **, 0x78F8) = (void *) (temp_3 + 1);
        temp_2_2 = M2C_FIELD(temp_3, s8 *, 1);
        if (temp_2_2 != 0) {
            if (temp_2_2 != arg1) {
                goto loop_5;
            }
        }
    }
    if (*M2C_FIELD(&D_007A78F8, s8 **, 0) != 0) {
        *M2C_FIELD(&D_007A78F8, s8 **, 0) = 0;
        M2C_FIELD(&D_007A78F8, s8 **, 0) = (s8 *) (M2C_FIELD(&D_007A78F8, s8 **, 0) + 1);
    }
    return (((s32) M2C_FIELD(&D_007A78F8, s8 **, 0) ^ (s32) M2C_FIELD(&D_007A78F8, s8 **, 0)) == 0) ? NULL : M2C_FIELD(&D_007A78F8, s8 **, 0);
}
