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

s32 func_004C80A8(void *);                          /* extern */
M2C_UNK func_004C8368(void *);                      /* extern */
extern void *D_0057B76C;

s32 func_004C7FF0(void *arg0) {
    s32 (*temp_2)(s32);
    s32 var_17;
    s32 var_2;
    void *temp_4;

    var_2 = 0;
    if (arg0 != NULL) {
        if (M2C_FIELD(arg0, void **, 0x54) == NULL) {
            M2C_FIELD(arg0, void **, 0x54) = (void *) D_0057B76C;
        }
        temp_4 = M2C_FIELD(arg0, void **, 0x54);
        if (M2C_FIELD(temp_4, s32 *, 0x38) == 0) {
            func_004C8368(temp_4);
        }
        if (M2C_FIELD(arg0, s16 *, 0xC) == 0) {
            return 0;
        }
        var_17 = 0;
        if ((u16) M2C_FIELD(arg0, s16 *, 0xC) & 8) {
            var_17 = func_004C80A8(arg0);
        }
        temp_2 = M2C_FIELD(arg0, s32 (**)(s32), 0x2C);
        if (temp_2 != NULL) {
            var_17 = (temp_2(M2C_FIELD(arg0, s32 *, 0x1C)) <= -1) ? -1 : var_17;
        }
        M2C_FIELD(arg0, s16 *, 0xC) = 0;
        var_2 = var_17;
        /* Duplicate return node #12. Try simplifying control flow for better match */
        return var_2;
    }
    return var_2;
}
