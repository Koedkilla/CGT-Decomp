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

void *func_00317658(void *, u32, u32);              /* extern */

void func_00319D08(void) {
    s32 var_2;
    u32 var_17;
    u32 var_18;
    void *temp_2;
    void *var_16;

    var_18 = 0;
    if (M2C_FIELD(D_0055F9C0, u8 *, 0x10) != 0) {
        do {
            var_17 = 0;
            if (M2C_FIELD(D_0055F9C0, u8 *, 0x11) != 0) {
                do {
                    var_16 = func_00317658((void *) D_0055F9C0, var_18, var_17);
                    var_2 = var_17 + 1;
                    if (var_16 != NULL) {
                        do {
                            temp_2 = M2C_FIELD(var_16, void **, 0x4C);
                            M2C_FIELD(temp_2, M2C_UNK (**)(void *), 0x94)(var_16 + M2C_FIELD(temp_2, s16 *, 0x90));
                            var_16 = M2C_FIELD(var_16, void **, 0x14);
                        } while (var_16 != NULL);
                        var_2 = var_17 + 1;
                    }
                    var_17 = var_2 & 0xFF;
                } while (var_17 < (u8) M2C_FIELD(D_0055F9C0, u8 *, 0x11));
            }
            var_18 = (var_18 + 1) & 0xFF;
        } while (var_18 < (u8) M2C_FIELD(D_0055F9C0, u8 *, 0x10));
    }
}
