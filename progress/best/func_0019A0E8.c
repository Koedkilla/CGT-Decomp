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

M2C_UNK func_00146CA8(s32, s32);                    /* extern */
M2C_UNK func_0014DC78(s32);                         /* extern */
s32 func_0014EE88(M2C_UNK *, u32);                  /* extern */
void *func_00171910(M2C_UNK);                       /* extern */
M2C_UNK func_00186CB8(void *, M2C_UNK);             /* extern */
s32 func_003192A0(s32, s32);                        /* extern */
M2C_UNK func_003247C0(void *, s32, s32);            /* extern */
extern s32 D_00552E70;
extern void *D_0055FA04;
extern M2C_UNK D_00627098;
extern s32 D_0062CCBC;

void func_0019A0E8(s32 arg0) {
    s32 temp_16;
    s32 temp_18;
    u16 temp_20;
    u32 var_19;
    void *temp_17;

    temp_20 = M2C_FIELD(&D_00627098, u16 *, 0x10);
    var_19 = 0;
    if (temp_20 != 0) {
        do {
            temp_18 = func_003192A0(D_0055F9C0, arg0);
            temp_16 = M2C_FIELD(D_0055FA04, s32 *, 0x10);
            temp_17 = func_00171910(0);
            D_00552E70 = M2C_FIELD(D_0055FA04, s32 *, 0x10);
            func_003247C0(D_0055FA04, 0, temp_16);
            D_0062CCBC = M2C_FIELD(temp_17, s32 *, 8);
            func_00146CA8(func_0014EE88(&D_00627098, var_19), temp_18);
            func_00186CB8(temp_17, 1);
            func_003247C0(D_0055FA04, M2C_FIELD(temp_17, s32 *, 4), 0);
            func_0014DC78(func_0014EE88(&D_00627098, var_19));
            var_19 = (var_19 + 1) & 0xFFFF;
        } while (var_19 < temp_20);
    }
}
