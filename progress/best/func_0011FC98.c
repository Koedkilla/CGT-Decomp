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

M2C_UNK func_002E27A8(M2C_UNK, void *, M2C_UNK, M2C_UNK); /* extern */
void *func_00317658(s32, u32, M2C_UNK);             /* extern */
extern s32 (*D_0054F578)(s32);

s32 func_0011FC98(s32 arg0) {
    s32 temp_4;
    u32 var_16;
    void *var_16_2;

    var_16 = 0;
    temp_4 = D_0055F9C0;
    do {
        var_16_2 = func_00317658(temp_4, var_16, 1);
        if (var_16_2 != NULL) {
            do {
                if (M2C_FIELD(var_16_2, s32 *, 0x40) == arg0) {
                    func_002E27A8(0xA, var_16_2, 0xFFFFFFFF, 0);
                }
                var_16_2 = M2C_FIELD(var_16_2, void **, 0x14);
            } while (var_16_2 != NULL);
        }
        var_16 = (var_16 + 1) & 0xFF;
    } while (var_16 < 3U);
    if (D_0054F578 == NULL) {
        return 1;
    }
    return D_0054F578(arg0);
}
