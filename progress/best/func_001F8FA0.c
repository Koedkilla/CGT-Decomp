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

void *func_00317658(s32, s8, M2C_UNK);              /* extern */
extern s8 D_0055F920;

s32 func_001F8FA0(void) {
    void *var_2;

    var_2 = func_00317658(D_0055F9C0, D_0055F920, 1);
    if (var_2 != NULL) {
loop_2:
        if (!(M2C_FIELD(var_2, f32 *, 0x180) > 0.0f)) {
            var_2 = M2C_FIELD(var_2, void **, 0x14);
            if (var_2 == NULL) {
                goto block_7;
            }
            goto loop_2;
        }
        return 0;
    }
block_7:
    return 1;
}
