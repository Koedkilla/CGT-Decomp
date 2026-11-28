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

M2C_UNK func_004A9E98(s32, M2C_UNK);                /* extern */
M2C_UNK func_004AB368(void *, M2C_UNK);             /* extern */
M2C_UNK func_004BD898(void *);                      /* extern */
extern M2C_UNK D_005E1220;

void func_004A9FA0(void *arg0, s32 arg1) {
    s32 temp_18;
    s32 var_2;
    void *temp_16;
    void *var_16;

    temp_18 = arg0 + 4;
    M2C_FIELD(arg0, M2C_UNK **, 0x6C) = &D_005E1220;
    func_004A9E98(arg0 + 0x48, 2);
    temp_16 = arg0 + 0x40;
    if (temp_18 != 0) {
        var_2 = arg1 & 1;
        if (temp_18 != temp_16) {
            var_16 = temp_16 - 0x14;
            do {
                func_004AB368(var_16, 0);
                var_16 -= 0x14;
            } while (temp_18 != var_16);
            goto block_4;
        }
    } else {
block_4:
        var_2 = arg1 & 1;
    }
    if (var_2 != 0) {
        func_004BD898(arg0);
    }
}
