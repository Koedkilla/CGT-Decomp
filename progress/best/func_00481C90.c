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

M2C_UNK func_0046EC70(s32, s32);                    /* extern */
s32 func_00473B10(s32, s32);                        /* extern */
extern s32 D_0056CB90;

void func_00481C90(void *arg0, s32 arg1) {
    s32 temp_16;

    temp_16 = M2C_FIELD((D_0056CB90 + (arg1 * 4)), s32 *, 0x81C);
    if ((temp_16 != 0) && (func_00473B10(M2C_FIELD(arg0, s32 *, 0x344), temp_16) != 0)) {
        func_0046EC70(M2C_FIELD(arg0, s32 *, 0x344), temp_16);
    }
}
