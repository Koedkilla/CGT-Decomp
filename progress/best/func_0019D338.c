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

void *func_0014EE88(M2C_UNK *, u32);                /* extern */
M2C_UNK func_00186CB8(s32, M2C_UNK);                /* extern */
M2C_UNK func_00186F10(s32, void *);                 /* extern */
void *func_003192A0(s32, s32);                      /* extern */
extern M2C_UNK D_00627098;

void func_0019D338(s32 arg0) {
    s32 temp_3;
    u16 temp_18;
    u32 var_16;
    void *temp_2;
    void *temp_3_2;

    temp_2 = func_003192A0(D_0055F9C0, arg0);
    if ((temp_2 != NULL) && (M2C_FIELD(temp_2, s32 *, 8) & 1)) {
        temp_3 = M2C_FIELD(temp_2, s32 *, 0);
        if ((temp_3 < 2) && (temp_3 >= 0)) {
            temp_18 = M2C_FIELD(&D_00627098, u16 *, 0x10);
            var_16 = 0;
            if (temp_18 != 0) {
                do {
                    temp_3_2 = M2C_FIELD(func_0014EE88(&D_00627098, var_16), void **, 0x10);
                    M2C_FIELD(temp_3_2, s64 *, 0x238) = (s64) (M2C_FIELD(temp_3_2, s64 *, 0x238) & ~1);
                    func_00186CB8(M2C_FIELD(func_0014EE88(&D_00627098, var_16), s32 *, 0x10), 1);
                    func_00186F10(M2C_FIELD(func_0014EE88(&D_00627098, var_16), s32 *, 0x10), temp_2);
                    var_16 = (var_16 + 1) & 0xFFFF;
                } while (var_16 < temp_18);
            }
        }
    }
}
