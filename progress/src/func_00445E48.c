/* machine draft (m2c) for ee-gcc-2.95.3 -O2 -G0, tried by autopilot */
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

s32 func_0042AD58();                                /* extern */
M2C_UNK func_00447168(void *, M2C_UNK);             /* extern */
extern void *D_00569348;

void func_00445E48(void *arg0) {
    void *var_16;

    var_16 = arg0;
    if (var_16 == NULL) {
        var_16 = D_00569348;
    }
    if (M2C_FIELD(var_16, s32 *, 0xBC) != 0) {
        if ((u32) (func_0042AD58() - M2C_FIELD(var_16, s32 *, 0xAC)) < 0x2710U) {
            M2C_FIELD(var_16, s32 *, 0xB4) = 1;
            return;
        }
        func_00447168(var_16, 1);
        M2C_FIELD(var_16, s32 *, 0xB4) = 0;
    }
}
