/* machine draft (m2c), tried by autopilot */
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

M2C_UNK func_00109208(void *, M2C_UNK, s32);        /* extern */

s32 func_0010A320(void *arg0) {
    s32 temp_3;
    void *temp_6;

    temp_6 = M2C_FIELD(arg0, void **, 8);
    if (M2C_FIELD(temp_6, s32 *, 0x10) == 0) {
        if ((M2C_FIELD(temp_6, s32 *, 0x18) == 0) && ((u32) (M2C_FIELD(arg0, s32 *, 0) + 0x3E8) < (u32) M2C_FIELD(M2C_FIELD(arg0, void **, 4), u32 *, 0x14))) {
            temp_3 = M2C_FIELD(arg0, s32 *, 0x2A68);
            if (temp_3 >= 0) {
                if (temp_3 < 2) {
                    func_00109208(arg0, 0, M2C_FIELD(temp_6, s32 *, 8));
                    return 1;
                }
                if (temp_3 != 2) {
                    return 1;
                }
                func_00109208(arg0, 0, M2C_FIELD(temp_6, s32 *, 0));
                goto block_11;
            }
block_11:
            return 1;
        }
        /* Duplicate return node #13. Try simplifying control flow for better match */
        return 0;
    }
    return 0;
}
