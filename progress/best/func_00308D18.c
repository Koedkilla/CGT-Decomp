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

extern u32 D_0055F8D8;
extern M2C_UNK D_0063CAC0;

void func_00308D18(void) {
    s32 temp_10;
    u32 var_16;
    void *temp_2;
    void *temp_6;
    void *temp_7;

    var_16 = 0;
    if (D_0055F8D8 != 0) {
        do {
            temp_10 = var_16 * 0x50;
            temp_7 = temp_10 + &D_0063CAC0;
            temp_6 = M2C_FIELD(temp_7, void **, 0);
            if (temp_6 != NULL) {
                temp_2 = M2C_FIELD(temp_6, void **, 0x4C);
                M2C_FIELD(temp_2, M2C_UNK (**)(void *, void *, s32, s32, void *, s32, s32, f32, f32), 0x3C)(temp_6 + M2C_FIELD(temp_2, s16 *, 0x38), temp_10 + (&D_0063CAC0 + 0x10), M2C_FIELD(temp_7, s32 *, 0x28), M2C_FIELD(temp_7, s32 *, 0x2C), temp_10 + (&D_0063CAC0 + 0x30), M2C_FIELD(temp_7, s32 *, 0x40), temp_10, M2C_FIELD(temp_7, f32 *, 0x20), M2C_FIELD(temp_7, f32 *, 0x24));
            }
            var_16 += 1;
        } while (var_16 < (u32) D_0055F8D8);
    }
    D_0055F8D8 = 0;
}
