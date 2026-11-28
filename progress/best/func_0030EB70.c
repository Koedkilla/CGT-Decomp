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

M2C_UNK func_005497E8(M2C_UNK *);                   /* extern */
M2C_UNK func_005497F0(M2C_UNK *);                   /* extern */
M2C_UNK func_005497F8(M2C_UNK *, f32 *);            /* extern */
extern M2C_UNK D_0063CAC0;
extern M2C_UNK D_0063CB60;
extern M2C_UNK D_0063CB90;
extern f32 D_0063CBB4;
extern M2C_UNK D_0063CBC0;

void func_0030EB70(s32 arg0, s32 arg1) {
    M2C_UNK *var_16;
    s32 var_17;

    if ((arg1 == 0xFFFF) && (arg0 != 0)) {
        var_17 = 1;
        var_16 = &D_0063CAC0;
        do {
            var_17 -= 1;
            func_005497E8(var_16);
            var_16 += 0x50;
        } while (var_17 != -1);
        func_005497F0(&D_0063CB60);
        M2C_FIELD(&D_0063CB90, f32 *, 0) = 0.9f;
        M2C_FIELD(&D_0063CB90, f32 *, 8) = 0.4f;
        D_0063CBB4 = -1.0f;
        M2C_FIELD(&D_0063CB90, f32 *, 0xC) = 1.0f;
        M2C_FIELD(&D_0063CB90, f32 *, 4) = 0.7f;
        func_005497F8(&D_0063CBC0, &D_0063CBB4);
    }
}
