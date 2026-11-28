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

M2C_UNK func_0029DDB8(M2C_UNK, s32);                /* extern */
M2C_UNK func_002A5D80(void *);                      /* extern */
M2C_UNK func_002B2388(void *);                      /* extern */

void func_002A5CE8(void *arg0) {
    s32 *var_16;
    s32 var_5;
    void *var_18;

    var_16 = M2C_FIELD(arg0, s32 **, 0xC);
    M2C_FIELD(arg0, u16 *, 0x30) = (u16) (M2C_FIELD(arg0, u16 *, 0x30) & 0xFFFE);
    if (var_16 != NULL) {
        var_18 = arg0 + 0xDC;
        var_5 = *var_16;
loop_2:
        func_0029DDB8(0, var_5);
        var_16 = M2C_FIELD(var_16, s32 **, 0x10);
        if (var_16 != NULL) {
            var_5 = *var_16;
            goto loop_2;
        }
    } else {
        var_18 = arg0 + 0xDC;
    }
    func_002A5D80(var_18);
    func_002B2388(arg0);
}
