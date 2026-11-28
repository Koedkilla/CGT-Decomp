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

M2C_UNK func_002D2E20(void *, f32);                 /* extern */
s32 func_002D97B8(void *);                          /* extern */
void *func_002EC928(s32);                           /* extern */
void *func_0040CDA8(s32);                           /* extern */

void func_002D2340(void *arg0) {
    f32 var_f20;
    s32 temp_16;
    s32 temp_2;
    s32 var_17;
    void *temp_4;
    void *var_2;

    var_f20 = 0.0f;
    var_17 = 0;
    if (M2C_FIELD(arg0, s16 *, 0x1D4) > 0) {
        do {
            temp_4 = (var_17 * 0x10) + M2C_FIELD(arg0, s32 *, 0x1E8);
            if (((u16) M2C_FIELD(temp_4, u16 *, 0) >> 2) & 1) {
                if (!(M2C_FIELD(M2C_FIELD(temp_4, void **, 8), s32 *, 4) & 1)) {
                    temp_16 = M2C_FIELD(temp_4, s32 *, 4);
                    if (var_f20 < M2C_FIELD(func_0040CDA8(temp_16), f32 *, 0xB0)) {
                        var_2 = func_0040CDA8(temp_16);
                        goto block_9;
                    }
                } else {
                    temp_2 = func_002D97B8(temp_4);
                    if (var_f20 < M2C_FIELD(func_002EC928(temp_2), f32 *, 0xB0)) {
                        var_2 = func_002EC928(temp_2);
block_9:
                        var_f20 = M2C_FIELD(var_2, f32 *, 0xB0);
                    }
                }
            }
            var_17 += 1;
        } while (var_17 < M2C_FIELD(arg0, s16 *, 0x1D4));
    }
    func_002D2E20(arg0, var_f20);
}
