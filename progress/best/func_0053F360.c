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

s32 func_00181698();                                /* extern */
M2C_UNK func_00194038();                            /* extern */

s32 func_0053F360(void *arg0) {
    s32 var_2;
    void *temp_4;

    if ((M2C_FIELD(arg0, void **, 0x480) != NULL) && (func_00181698() == 1)) {
        func_00194038();
    }
    var_2 = 0;
    if (!(M2C_FIELD(arg0, s64 *, 0x1378) & (0x8000 << 0x24))) {
        if ((M2C_FIELD(arg0, u8 *, 0x12F0) != 1) || (M2C_FIELD(arg0, s32 *, 0x1340) & 0x42)) {
            if (M2C_FIELD(arg0, s32 *, 0x12E4) == 1) {
                temp_4 = M2C_FIELD(arg0, void **, 0x480);
                var_2 = 1;
                if (temp_4 != NULL) {
                    var_2 = 0;
                    if (!(((u64) M2C_FIELD(M2C_FIELD(temp_4, void **, 0x10), u64 *, 0x238) >> 7) & 0xFF & 1)) {
                        var_2 = 1;
                    }
                }
                /* Duplicate return node #13. Try simplifying control flow for better match */
                return var_2;
            }
            goto block_9;
        }
block_9:
        return 0;
    }
    return var_2;
}
