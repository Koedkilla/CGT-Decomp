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

M2C_UNK func_003399B8(void *, f32);                 /* extern */
extern s32 D_00560C60;
extern void *D_00560DF0;

void func_003396A8(void *arg0) {
    f32 temp_f20;
    s32 temp_3;
    s32 var_16;
    void *var_17;

    temp_f20 = M2C_FIELD(D_00560DF0, f32 *, 0xB0);
    var_17 = M2C_FIELD(arg0, void **, 4);
    var_16 = M2C_FIELD(arg0, s32 *, 0) - 1;
    D_00560C60 = 0;
    if (var_16 != -1) {
        do {
            temp_3 = M2C_FIELD(var_17, s32 *, 0x4C);
            if ((temp_3 & 1) && (((temp_3 >> 0x17) ^ 1) & 1)) {
                func_003399B8(var_17, temp_f20);
            }
            var_16 -= 1;
            var_17 += 0xB0;
        } while (var_16 != -1);
    }
}
