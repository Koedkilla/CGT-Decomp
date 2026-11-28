/* machine draft (m2c) for ee-gcc-2.95.3 -O2 -G0, tried by autopilot */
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

M2C_UNK func_001910A8(M2C_UNK *);                   /* extern */
extern M2C_UNK D_0062B940;

void func_0027FB78(void *arg0, s32 arg1) {
    M2C_UNK (*temp_2)(s32, s32);

    temp_2 = M2C_FIELD(arg0, M2C_UNK (**)(s32, s32), 0x7C);
    if (temp_2 != NULL) {
        temp_2(arg1, M2C_FIELD(arg0, s32 *, 0x80));
        if (M2C_FIELD(arg0, s32 *, 0x78) == 5) {
            func_001910A8(&D_0062B940);
        }
    }
}
