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

M2C_UNK func_003BF930();                            /* extern */
s8 func_003D5410(s32, M2C_UNK, s32, M2C_UNK);       /* extern */
extern s32 D_00563EC8;

void func_003D82E0(s32 arg0, void **arg1) {
    u32 sp0;
    s32 sp4;
    M2C_UNK temp_7;
    s32 temp_3;
    s8 *temp_4;
    s8 temp_2_3;
    u32 var_17;
    void *temp_2;
    void *temp_2_2;

    var_17 = 0;
    func_003BF930();
    temp_2 = *arg1;
    temp_3 = M2C_UNALIGNED32(M2C_FIELD(temp_2, M2C_UNK *, 0));
    sp0 = temp_3;
    *arg1 = temp_2 + 4;
    if (temp_3 != 0) {
        do {
            temp_2_2 = *arg1;
            temp_7 = M2C_UNALIGNED32(M2C_FIELD(temp_2_2, M2C_UNK *, 0));
            sp4 = temp_7;
            *arg1 = temp_2_2 + 4;
            temp_2_3 = func_003D5410(D_00563EC8, 0, sp4, temp_7);
            temp_4 = arg0 + 0x4C + var_17;
            *temp_4 = temp_2_3;
            if ((temp_2_3 & 0xFF) == 0xFF) {
                *temp_4 = 0;
            }
            M2C_FIELD(((var_17 * 4) + arg0), M2C_UNK *, 0x40) = M2C_UNALIGNED32(M2C_FIELD(*arg1, M2C_UNK *, 0));
            var_17 = (var_17 + 1) & 0xFF;
            *arg1 += 4;
        } while (var_17 < sp0);
    }
}
