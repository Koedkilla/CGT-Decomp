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

s32 func_003944F8(void *);                          /* extern */
s32 func_003945C0(void *);                          /* extern */
s32 func_0053F040(void *, M2C_UNK);                 /* extern */

f32 func_0022F788(void *arg0) {
    f32 var_f0;
    s32 temp_17;
    void *temp_16;

    if (M2C_FIELD(arg0, s32 *, 0x1E0) != 1) {
        temp_17 = M2C_FIELD(arg0, s32 *, 0);
        if (temp_17 == 1) {
            if (func_0053F040(arg0, 0x10) != temp_17) {
                goto block_5;
            }
            goto block_6;
        }
block_5:
        temp_16 = arg0 + 0x330;
        if ((((u64) M2C_FIELD(temp_16, u64 *, 0x108) >> 7) & 0xFF & 1) == 1) {
block_6:
            var_f0 = 50.0f;
            goto block_11;
        }
        if (func_003944F8(temp_16) != 1) {
            var_f0 = 50.0f;
            if (func_003945C0(temp_16) != 1) {
                return 125.0f;
            }
            goto block_11;
        }
        goto block_10;
    }
block_10:
    var_f0 = 75.0f;
block_11:
    return var_f0;
}
