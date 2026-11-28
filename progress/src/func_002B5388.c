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

extern u64 D_0055D1D8;
extern void *D_0055E1A8;

void func_002B5388(void) {
    u64 temp_3_2;
    u64 var_5;
    void *temp_3;
    void *var_4;

    var_4 = D_0055E1A8;
    var_5 = 0;
    if (var_4 != NULL) {
        do {
            temp_3 = M2C_FIELD(var_4, void **, 0xC);
            var_4 = M2C_FIELD(var_4, void **, 0x54);
            if ((temp_3 != NULL) && ((M2C_FIELD(temp_3, u16 *, 0x30) & 9) == 1)) {
                temp_3_2 = M2C_FIELD(temp_3, u64 *, 0x40);
                var_5 = (var_5 < temp_3_2) ? temp_3_2 : var_5;
            }
        } while (var_4 != NULL);
    }
    if (var_5 != 0) {
        D_0055D1D8 = var_5;
    }
}
