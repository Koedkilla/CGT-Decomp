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

s32 func_004D89E0(M2C_UNK *, M2C_UNK, M2C_UNK);     /* extern */
s32 func_004D8BC0(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK *, M2C_UNK, M2C_UNK, s32); /* extern */
extern s32 D_0057C038;
extern M2C_UNK D_007F8480;
extern M2C_UNK D_007F8680;
extern M2C_UNK D_007F86A8;
extern M2C_UNK D_FFFFF;

s32 func_004DB7A0(void) {
    M2C_UNK *var_2;

    if (D_0057C038 < 0) {
loop_2:
        if (func_004D89E0(&D_007F8680, 0x80000006, 0) >= 0) {
            if (M2C_FIELD(&D_007F8680, s32 *, 0x24) != 0) {
                D_0057C038 = 0;
                if (func_004D8BC0(&D_007F8680, 0xFF, 0, 0, 0, &D_007F8480, 4, 0, 0) < 0) {
                    return 0xFFFEFFFF;
                }
                D_007F86A8 = M2C_UNALIGNED32(M2C_FIELD(&D_007F8480, M2C_UNK *, 0));
                goto block_13;
            }
            var_2 = &D_FFFFF;
            do {

            } while (var_2 != (M2C_UNK *)-1);
            goto loop_2;
        }
        return -1;
    }
block_13:
    return 0;
}
