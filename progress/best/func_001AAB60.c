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

M2C_UNK func_00146CA8(void *, M2C_UNK);             /* extern */
M2C_UNK func_00146FC8(void *, M2C_UNK);             /* extern */
M2C_UNK func_0014DCC0(void *);                      /* extern */
void *func_0014EE88(M2C_UNK *, u32);                /* extern */
M2C_UNK func_003192A0(s32, s32);                    /* extern */
extern M2C_UNK D_00627098;

void func_001AAB60(s32 arg0) {
    s32 temp_4;
    u16 temp_18;
    u32 var_16;
    void *temp_2;

    temp_18 = M2C_FIELD(&D_00627098, u16 *, 0x10);
    var_16 = 0;
    if (temp_18 != 0) {
        temp_4 = D_0055F9C0;
        do {
            func_003192A0(temp_4, arg0);
            func_0014DCC0(func_0014EE88(&D_00627098, var_16));
            temp_2 = func_0014EE88(&D_00627098, var_16);
            M2C_FIELD(temp_2, s64 *, 0x620) = (s64) (M2C_FIELD(temp_2, s64 *, 0x620) & 0xFFDFFFFF);
            func_00146FC8(func_0014EE88(&D_00627098, var_16), 2);
            func_00146CA8(func_0014EE88(&D_00627098, var_16), 0);
            var_16 = (var_16 + 1) & 0xFFFF;
        } while (var_16 < temp_18);
    }
}
