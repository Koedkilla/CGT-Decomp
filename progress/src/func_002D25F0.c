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

s32 func_002D9748(void *);                          /* extern */
void *func_002D97B8(void *);                        /* extern */

s32 func_002D25F0(void *arg0, u32 arg1) {
    void *temp_2;
    void *temp_4;

    if (arg1 < (u32) M2C_FIELD(arg0, s16 *, 0x1D4)) {
        temp_4 = (arg1 * 0x10) + M2C_FIELD(arg0, s32 *, 0x1E8);
        if (M2C_FIELD(M2C_FIELD(temp_4, void **, 8), s32 *, 4) & 1) {
            temp_2 = func_002D97B8(temp_4);
            if (temp_2 != NULL) {
                return M2C_FIELD(temp_2, s32 *, 0xB4);
            }
            goto block_5;
        }
        return func_002D9748(temp_4);
    }
block_5:
    return 0;
}
