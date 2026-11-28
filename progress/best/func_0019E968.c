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

M2C_UNK func_001F8348(void *, M2C_UNK);             /* extern */
void *func_00317658(s32, s8, M2C_UNK);              /* extern */
extern s8 D_0055F920;

void func_0019E968(void) {
    void *var_16;
    void *var_2;

    var_16 = func_00317658(D_0055F9C0, D_0055F920, 1);
    if (var_16 != NULL) {
        var_2 = M2C_FIELD(var_16, void **, 0x20);
loop_2:
        if (M2C_FIELD(var_2, s32 *, 0xA8) == 0) {
            func_001F8348(var_16, 1);
        }
        var_16 = M2C_FIELD(var_16, void **, 0x14);
        if (var_16 != NULL) {
            var_2 = M2C_FIELD(var_16, void **, 0x20);
            goto loop_2;
        }
    }
}
