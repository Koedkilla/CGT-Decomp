/* machine draft (m2c) for ee-gcc-2.9-991111 -O2 -G0, tried by autopilot */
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

M2C_UNK func_002C1EE0(void *);                      /* extern */
s32 func_002C3A88(void *);                          /* extern */
extern M2C_UNK D_0055E310;

s32 func_002C39E0(void *arg0, s16 arg1) {
    s16 temp_2;
    s16 var_17;
    s32 var_2;
    void *temp_18;
    void *temp_3;

    var_17 = arg1;
    temp_3 = M2C_FIELD(arg0, void **, 0x30);
    var_2 = 0;
    if (temp_3 != NULL) {
        temp_18 = M2C_FIELD(temp_3, void **, 0x1C);
        if (M2C_FIELD(arg0, s16 *, 0x18) >= 3) {
            M2C_FIELD(arg0, s16 *, 0x18) = 0;
            func_002C1EE0(arg0);
            M2C_FIELD(&D_0055E310, s64 *, 0x18) = (s64) (M2C_FIELD(&D_0055E310, s64 *, 0x18) + 1);
        } else {
            M2C_FIELD(&D_0055E310, s64 *, 0x20) = (s64) (M2C_FIELD(&D_0055E310, s64 *, 0x20) + 1);
        }
        if (var_17 == 0x74) {
            temp_2 = M2C_FIELD(arg0, s16 *, 0xB2);
            var_17 = (temp_2 != 0) ? temp_2 : var_17;
        }
        M2C_FIELD(temp_18, s16 *, 0x38) = var_17;
        var_2 = func_002C3A88(arg0);
    }
    return var_2;
}
