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

s32 func_004F2578(M2C_UNK);                         /* extern */
M2C_UNK func_004F25D0(void *);                      /* extern */
M2C_UNK func_004F8B48(s32, s32);                    /* extern */

s32 func_004F26C0(void *arg0) {
    u32 temp_3;
    void *temp_17;

    temp_17 = M2C_FIELD(arg0, void **, 0x14);
    if (func_004F2578(1) <= 0) {
        temp_3 = M2C_FIELD(temp_17, u32 *, 0);
        if (temp_3 != 2) {
            if (temp_3 < 3U) {
                if (temp_3 != 1) {
                    return 0;
                }
                goto block_9;
            }
            if (temp_3 != 3) {
                return 0;
            }
block_9:
            func_004F25D0(arg0);
            func_004F8B48(arg0 + 4, M2C_FIELD(temp_17, s32 *, 0x404));
            goto block_10;
        }
        if (M2C_FIELD(temp_17, u8 *, 0x6A10) != 0) {
            func_004F25D0(arg0);
block_10:
        }
        /* Duplicate return node #11. Try simplifying control flow for better match */
        return 0;
    }
    return 0;
}
