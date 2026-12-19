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

M2C_UNK func_002A06C0(s32, s32, u32);               /* extern */
M2C_UNK func_002A0960(M2C_UNK *);                   /* extern */
extern M2C_UNK D_005FE8A8;

s32 func_002CEE00(s32 arg0, void *arg1, u32 arg2) {
    s32 var_19;
    u32 temp_16;
    u32 temp_16_2;
    u32 temp_6;
    u32 var_17;
    void *var_18;

    var_19 = arg0;
    var_18 = arg1;
    var_17 = arg2;
    if (var_17 != 0) {
        do {
            if (var_18 == NULL) {
                func_002A0960(&D_005FE8A8);
            }
            temp_16 = M2C_FIELD(var_18, u32 *, 0xC);
            temp_16_2 = (temp_16 >= var_17) ? var_17 : temp_16;
            temp_6 = temp_16_2;
            var_17 -= temp_16_2;
            func_002A06C0(var_19, M2C_FIELD(var_18, s32 *, 8), temp_6);
            var_19 += temp_16_2;
            var_18 = M2C_FIELD(var_18, void **, 0);
        } while (var_17 != 0);
    }
    return arg0;
}
