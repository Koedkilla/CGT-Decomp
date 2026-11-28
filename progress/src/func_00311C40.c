/* machine draft (m2c) for ee-gcc-2.95.3 -Os -G0, tried by autopilot */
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

s32 func_002F8448(s32, s32);                        /* extern */
extern s32 D_0055F980;

void func_00311C40(void *arg0) {
    s32 temp_17;
    void *var_16;

    var_16 = M2C_FIELD(arg0, void **, 8);
    temp_17 = var_16 + (M2C_FIELD(arg0, s32 *, 0x14) * 0x230);
    if (var_16 != temp_17) {
        do {
            if (((s32) M2C_FIELD(var_16, s32 *, 0x1F0) >> 3) & 1) {
                M2C_FIELD(var_16, s32 *, 0x1F8) = func_002F8448(D_0055F980, M2C_FIELD(var_16, s32 *, 0x1FC));
            }
            var_16 += 0x230;
        } while (var_16 != temp_17);
    }
}
