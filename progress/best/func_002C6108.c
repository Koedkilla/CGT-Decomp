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

M2C_UNK func_002CD330(M2C_UNK *, s32, s32, s32, s32, s32, M2C_UNK *, u8); /* extern */
M2C_UNK func_002CD480(M2C_UNK *, s32, s32, M2C_UNK *, u32, s32, M2C_UNK *, void *); /* extern */
extern M2C_UNK D_0055E058;
extern M2C_UNK D_0055E6E8;
extern M2C_UNK func_002C60A0;
extern M2C_UNK func_002CD6E0;

s32 func_002C6108(u32 arg0, void *arg1, void *arg2) {
    M2C_UNK *var_10;
    s32 temp_9;
    u64 temp_3;
    u8 temp_11;
    void *temp_2;
    void *var_6;

    var_6 = arg2;
    var_10 = &func_002C60A0;
    if (M2C_FIELD(arg1, u8 *, 1) == 2) {
        if (M2C_FIELD(arg1, u8 *, 0) == 0x10) {
            if (arg0 < 0x15U) {
                temp_9 = *((arg0 * 4) + &D_0055E058);
                if ((u32) (arg0 - 0xE) < 4U) {
                    var_6 = NULL;
                    var_10 = &func_002CD6E0;
                    goto block_9;
                }
                if (arg0 == 6) {
                    var_6 = NULL;
                    goto block_9;
                }
                if (temp_9 != 0) {
block_9:
                    if (var_6 != NULL) {
                        temp_3 = 0xFFFF0000U >> 0x20;
                        temp_2 = var_6 + ((M2C_FIELD(var_6, u8 *, 0) & 0xF) * 4);
                        temp_11 = M2C_FIELD(temp_2, u8 *, 0);
                        func_002CD330(&D_0055E6E8, M2C_UNALIGNED32(M2C_FIELD(arg1, M2C_UNK *, 4)) & temp_3, (((s64) M2C_FIELD(temp_2, u8 *, 3) << 8) | M2C_FIELD(temp_2, u8 *, 2)) & 0xFFFF, M2C_UNALIGNED32(M2C_FIELD(var_6, M2C_UNK *, 0xC)) & temp_3, (((s64) M2C_FIELD(temp_2, u8 *, 1) << 8) | temp_11) & 0xFFFF, temp_9, var_10, temp_11);
                    } else {
                        func_002CD480(&D_0055E6E8, M2C_UNALIGNED32(M2C_FIELD(arg1, M2C_UNK *, 4)) & (0xFFFF0000U >> 0x20), temp_9, var_10, arg0, temp_9, var_10, arg1);
                    }
                }
            }
        }
    }
    return 0;
}
