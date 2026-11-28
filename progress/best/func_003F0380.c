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

M2C_UNK func_003DF6D8(void *);                      /* extern */
s32 func_003DF8D0(void *, s32);                     /* extern */
M2C_UNK func_003E0080(void *);                      /* extern */
M2C_UNK func_003E0100(void *, s32);                 /* extern */
M2C_UNK func_003F5408(void *);                      /* extern */
M2C_UNK func_003F5A20(M2C_UNK, M2C_UNK);            /* extern */
extern void *D_005673C8;

void func_003F0380(void *arg0, s32 arg1) {
    s32 temp_5;
    void *temp_6;
    void *var_16;

    func_003F5A20(4, 0x78);
    func_003F5408(arg0);
    var_16 = M2C_FIELD(arg0, void **, 0x318);
    temp_5 = (arg1 << 6) | 0x20;
    if (((u32) M2C_FIELD(var_16, u32 *, 0x30) >> 2) & 1) {
        var_16 = M2C_FIELD(var_16, void **, 0x20);
        if (func_003DF8D0(var_16, temp_5) == 1) {
            func_003DF6D8(var_16);
        }
    } else if (((M2C_FIELD((var_16 + (M2C_FIELD(var_16, s32 *, 0x2C) * 4)), s32 *, 0x14) + M2C_FIELD(var_16, s32 *, 0xC)) - M2C_FIELD(var_16, s32 *, 0x1C)) < temp_5) {
        func_003E0100(var_16, temp_5);
        func_003E0080(var_16);
    }
    temp_6 = M2C_FIELD(var_16, void **, 0x1C);
    M2C_FIELD(arg0, void **, 0x300) = temp_6;
    D_005673C8 = temp_6;
    M2C_FIELD(temp_6, s32 *, 0) = 0x10000000;
    M2C_FIELD(temp_6, s32 *, 8) = 0x01000404;
    M2C_FIELD(temp_6, s32 *, 0xC) = 0x6C008000;
    M2C_FIELD(temp_6, s32 *, 4) = 0;
    D_005673C8 = temp_6 + 0x20;
    M2C_FIELD(arg0, s32 *, 0x304) = 0;
}
