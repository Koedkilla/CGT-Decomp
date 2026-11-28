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

M2C_UNK func_0040F7C0(void *, s32);                 /* extern */
s32 func_004C6038(s32);                             /* extern */
extern s32 D_00567670;

void func_0040F6D8(void *arg0) {
    s32 *var_16;
    s32 *var_16_2;
    void *temp_19;
    void *var_17;

    var_17 = arg0;
    temp_19 = var_17;
    if (M2C_FIELD(&D_00567670, s32 *, 4) == 0) {
        var_16 = &D_00567670;
        if (M2C_FIELD(&D_00567670, s32 *, 0) != 0) {
            do {
                M2C_FIELD(var_16, s32 *, 4) = func_004C6038(M2C_FIELD(var_16, s32 *, 0));
                var_16 += 0xC;
            } while (*var_16 != 0);
        }
    }
    if (var_17 != NULL) {
        do {
            if (M2C_FIELD(var_17, s32 *, 0x1FC) == 0xFFFF) {
                func_0040F7C0(var_17, 0);
                var_16_2 = &D_00567670;
                if (((s32) M2C_FIELD(temp_19, s32 *, 0x14) >> 0xA) & 1) {
loop_8:
                    if (M2C_FIELD(var_16_2, s32 *, 0) != 0) {
                        if (M2C_FIELD(var_16_2, s32 *, 4) != M2C_FIELD(var_17, s32 *, 8)) {
                            var_16_2 += 0xC;
                            goto loop_8;
                        }
                        func_0040F7C0(var_17, M2C_FIELD(var_16_2, s32 *, 8));
                    }
                }
            }
            var_17 = M2C_FIELD(var_17, void **, 0xF0);
        } while (var_17 != NULL);
    }
}
