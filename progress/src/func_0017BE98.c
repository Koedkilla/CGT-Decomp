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

s32 func_0016AFC8(s32, s32);                        /* extern */
M2C_UNK func_00171548(s32, void *, M2C_UNK);        /* extern */
M2C_UNK func_00174D78(s32, void *, M2C_UNK);        /* extern */
extern M2C_UNK func_003322C8;

void func_0017BE98(void *arg0, s32 arg1) {
    s32 temp_4;
    s32 temp_4_2;

    if (M2C_FIELD(arg0, s32 *, 0x918) != arg1) {
        temp_4 = M2C_FIELD(arg0, s32 *, 0x91C);
        M2C_FIELD(arg0, s32 *, 0x918) = arg1;
        if (temp_4 != 0) {
            func_00171548(temp_4, arg0, 0);
        }
        if ((M2C_FIELD(arg0, s32 *, 0x92C) == 0) && (arg1 != 0) && (arg1 == 1)) {
            temp_4_2 = M2C_FIELD(arg0, s32 *, 0x50);
            if ((temp_4_2 != 0) && (func_0016AFC8(temp_4_2, M2C_FIELD(&func_003322C8, s32 *, 0x374)) != 0)) {
                func_00174D78(M2C_FIELD(arg0, s32 *, 0x50), arg0, 0);
            }
        }
    }
}
