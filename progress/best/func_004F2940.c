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

s32 func_004F2778(void *, M2C_UNK, u32, void *);    /* extern */

s32 func_004F2940(void *arg0, s32 arg1, s32 *arg2, s32 arg3, u32 *arg4) {
    s32 temp_2_2;
    s32 temp_4;
    s32 var_2;
    s32 var_3;
    u32 temp_4_2;
    u8 temp_2;
    void *temp_5;

    temp_5 = M2C_FIELD(arg0, void **, 0x14);
    if (temp_5 == NULL) {
        return -1;
    }
    if (arg3 == 0) {
        temp_4 = M2C_FIELD(((arg1 * 0x28) + arg0), s32 *, 0x34);
        if (temp_4 & 0x200000) {
            if (temp_4 & 0x04000000) {
                temp_4_2 = *arg4;
                if (temp_4_2 < (u32) M2C_FIELD(temp_5, u32 *, 0x7B38)) {
                    *arg4 = temp_4_2 + 1;
                }
                return 0;
            }
            goto block_9;
        }
        goto block_9;
    }
block_9:
    temp_2 = M2C_FIELD(temp_5, u8 *, 0x8D7C);
    var_3 = -1;
    if ((s32) temp_2 < 7) {
        var_2 = -1;
        if (temp_2 != 0) {
            if ((arg3 == 0) || (M2C_FIELD(((arg1 * 0x28) + arg0), s32 *, 0x34) & 0x10000000)) {
                var_3 = 0;
            } else {
                if (arg1 != 0) {
                    var_3 = 0;
                } else {
                    temp_2_2 = func_004F2778(arg0, 0, *arg4, arg0);
                    var_3 = (temp_2_2 != 0) ? temp_2_2 : 1;
                }
                *arg2 = arg1;
            }
            goto block_19;
        }
    } else {
block_19:
        var_2 = var_3;
    }
    return var_2;
}
