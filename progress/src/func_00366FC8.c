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

s32 func_004BA1C0(s32);                             /* extern */
M2C_UNK func_004C8D88(M2C_UNK *);                   /* extern */
extern s32 D_0055F9CC;
extern M2C_UNK D_006058D0;
extern M2C_UNK D_00605918;

s32 func_00366FC8(void *arg0) {
    s32 temp_2;

    if (M2C_FIELD(arg0, s32 *, 0x98) == 0) {
        temp_2 = func_004BA1C0(D_0055F9CC);
        M2C_FIELD(arg0, s32 *, 0x98) = temp_2;
        if (temp_2 == 0) {
            func_004C8D88(&D_006058D0);
            return 0;
        }
        goto block_4;
    }
    func_004C8D88(&D_00605918);
block_4:
    return 1;
}
