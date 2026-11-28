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

M2C_UNK func_0014DC78(s32);                         /* extern */
M2C_UNK func_0014DCC0(s32);                         /* extern */
s32 func_0014EE88(M2C_UNK *, u32);                  /* extern */
void *func_00171910(M2C_UNK);                       /* extern */
M2C_UNK func_00186CB8(void *, M2C_UNK);             /* extern */
M2C_UNK func_003247C0(void *, M2C_UNK, s32);        /* extern */
extern s32 D_00552E70;
extern void *D_0055FA04;
extern M2C_UNK D_00627098;
extern s32 D_0062CCBC;

void func_00199FD8(s32 arg0) {
    s32 temp_16;
    u16 temp_18;
    u32 var_17;
    void *temp_16_2;

    temp_18 = M2C_FIELD(&D_00627098, u16 *, 0x10);
    var_17 = 0;
    if (temp_18 != 0) {
        do {
            if (arg0 != 1) {
                func_0014DCC0(func_0014EE88(&D_00627098, var_17));
            } else {
                temp_16 = M2C_FIELD(D_0055FA04, s32 *, 0x10);
                temp_16_2 = func_00171910(0);
                D_00552E70 = M2C_FIELD(D_0055FA04, s32 *, 0x10);
                func_003247C0(D_0055FA04, 0, temp_16);
                D_0062CCBC = M2C_FIELD(temp_16_2, s32 *, 8);
                func_00186CB8(temp_16_2, 1);
                func_0014DC78(func_0014EE88(&D_00627098, var_17));
            }
            var_17 = (var_17 + 1) & 0xFFFF;
        } while (var_17 < temp_18);
    }
}
