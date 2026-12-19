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

s16 func_00296AA0(M2C_UNK);                         /* extern */
s32 func_00385D38(M2C_UNK, M2C_UNK);                /* extern */
s32 func_0043BF88(s32);                             /* extern */
extern M2C_UNK D_0064A708;

M2C_UNK *func_0037BCB8(void *arg0) {
    s32 sp0;
    s32 temp_4;
    s32 var_18;
    void *temp_19;

    var_18 = 0;
    temp_19 = arg0 + 0x654;
    if (func_00385D38(0, 9) != 1) {
        temp_4 = M2C_FIELD(arg0, s32 *, 0x7CC);
        if (temp_4 != 0) {
            sp0 = func_0043BF88(temp_4);
            var_18 = ((((M2C_UNALIGNED32(M2C_FIELD(arg0, M2C_UNK *, 0x6F0)) ^ sp0) != 0) ? 0 : 1) == 0) ? 0 : 1;
        }
    }
    M2C_FIELD(&D_0064A708, s32 *, 0) = 0;
    M2C_FIELD(&D_0064A708, s8 *, 1) = 2;
    M2C_FIELD(&D_0064A708, s32 *, 4) = 0;
    M2C_FIELD(&D_0064A708, s32 *, 8) = 0;
    M2C_FIELD(&D_0064A708, s32 *, 0xC) = 0;
    if (var_18 == 1) {
        M2C_FIELD(&D_0064A708, s32 *, 4) = M2C_UNALIGNED32(M2C_FIELD(temp_19, M2C_UNK *, 0xA0));
    } else {
        M2C_FIELD(&D_0064A708, s32 *, 4) = M2C_UNALIGNED32(M2C_FIELD(temp_19, M2C_UNK *, 0x9C));
    }
    M2C_FIELD(&D_0064A708, s16 *, 2) = func_00296AA0(0x1232);
    return &D_0064A708;
}
