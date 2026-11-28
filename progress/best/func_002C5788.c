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

M2C_UNK func_002A3590(s64 *);                       /* extern */
M2C_UNK func_002A41D8(s64 *);                       /* extern */
M2C_UNK func_002C1EE0(s32);                         /* extern */
s32 func_002C39E0(void *, M2C_UNK);                 /* extern */
s32 func_002C3A88(void *);                          /* extern */
s32 func_002C5840(void *);                          /* extern */

s32 func_002C5788(void *arg0) {
    s32 var_16;
    s32 var_2;
    s64 *var_17;
    void *temp_2;

    temp_2 = M2C_FIELD(arg0, void **, 0x30);
    var_17 = NULL;
    if (temp_2 != NULL) {
        var_17 = M2C_FIELD(temp_2, s64 **, 0x1C);
    }
    if (M2C_FIELD(arg0, s16 *, 0x18) >= 4) {
        if ((*var_17 & (((0xFFFF << 0x10) | 0x80) << 0x10)) == 0x800000) {
            var_16 = func_002C39E0(arg0, 0);
            goto block_10;
        }
        func_002A3590(var_17);
        func_002A41D8(var_17 + 0x48);
        var_16 = func_002C5840(arg0);
        var_2 = var_16;
        if (var_16 != 0) {
            func_002C1EE0(var_16);
            goto block_10;
        }
    } else {
        var_16 = func_002C3A88(arg0);
block_10:
        var_2 = var_16;
    }
    return var_2;
}
