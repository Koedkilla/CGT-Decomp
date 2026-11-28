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

void *func_00158AF8(M2C_UNK *, s8);                 /* extern */
M2C_UNK func_003D2CD8(void *, M2C_UNK, M2C_UNK);    /* extern */
extern void *D_0055F930;
extern M2C_UNK D_00627950;

void func_00247C28(void *arg0) {
    s32 temp_2_2;
    s8 var_16;
    s8 var_17;
    void *temp_2;

    var_16 = 0;
    var_17 = 0;
loop_5:
    temp_2 = func_00158AF8(&D_00627950, var_16);
    if (temp_2 != NULL) {
        if ((u32) (M2C_FIELD(temp_2, s32 *, 0x24) - 4) < 2U) {
            M2C_FIELD((arg0 + var_17), s8 *, 0xD0) = var_16;
            var_17 = (var_17 + 1) & 0xFF;
        }
        var_16 = (var_16 + 1) & 0xFF;
        goto loop_5;
    }
    M2C_FIELD(arg0, s8 *, 0x7F) = var_17;
    func_003D2CD8(arg0, 0, 0);
    M2C_FIELD(arg0, s32 *, 0xCC) = 0;
    temp_2_2 = M2C_FIELD(D_0055F930, s32 *, 0x2F4);
    if (temp_2_2 == 1) {
        M2C_FIELD(arg0, s32 *, 0xCC) = temp_2_2;
    }
}
