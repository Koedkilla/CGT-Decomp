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

s32 func_0033C230();                                /* extern */
M2C_UNK func_003CD8C0(void *, u32);                 /* extern */
M2C_UNK func_003CE948(u32, M2C_UNK);                /* extern */
M2C_UNK func_003CEEC8(void *, s32);                 /* extern */
M2C_UNK func_003D00F0(void *);                      /* extern */
M2C_UNK func_003D00F8(void *);                      /* extern */
M2C_UNK func_003D0128(void *, u32);                 /* extern */
M2C_UNK func_003D0198(void *, u32);                 /* extern */
void *func_003E92F0(void *, u32);                   /* extern */
M2C_UNK func_003E9380(void *, void *);              /* extern */
M2C_UNK func_003EFE40(s32, void *, M2C_UNK);        /* extern */
extern void *D_0055F930;
extern void *D_0055F97C;
extern u32 D_00563EC0;

void func_003CD6E8(void *arg0) {
    u32 temp_21;
    u32 var_17;
    void *temp_16;
    void *temp_16_2;
    void *temp_19;
    void *var_16;

    temp_16 = arg0 + 0x380;
    func_003CEEC8(temp_16, func_0033C230());
    func_003D00F0(temp_16);
    if (M2C_FIELD(arg0, s32 *, 0x2F4) != 1) {

    } else {
        temp_21 = M2C_FIELD(D_0055F930, u32 *, 0x34);
        var_17 = 0;
        if (temp_21 != 0) {
            do {
                if (var_17 != 4) {
                    var_16 = func_003E92F0(D_0055F930, var_17);
                } else {
                    var_16 = D_0055F930 + 0x90;
                }
                func_003E9380(D_0055F930, var_16);
                M2C_FIELD(D_0055F97C, void **, 0x5C0) = var_16;
                func_003EFE40(M2C_FIELD(D_0055F930, s32 *, 0x14), var_16, 1);
                D_00563EC0 = var_17;
                func_003CE948(var_17, 0);
                func_003CD8C0(arg0, var_17);
                func_003D0198(temp_16, var_17);
                func_003D0128(temp_16, var_17);
                var_17 += 1;
            } while (var_17 < temp_21);
        }
    }
    temp_19 = arg0 + 0x380;
    if (M2C_FIELD(arg0, s32 *, 0x2F8) == 1) {
        temp_16_2 = D_0055F930 + 0x90;
        func_003E9380(D_0055F930, temp_16_2);
        M2C_FIELD(D_0055F97C, void **, 0x5C0) = temp_16_2;
        func_003EFE40(M2C_FIELD(D_0055F930, s32 *, 0x14), temp_16_2, 1);
        D_00563EC0 = 4;
        func_003CE948(4U, 0);
        func_003CD8C0(arg0, 4U);
        func_003D0198(temp_19, 4U);
        func_003D0128(temp_19, 4U);
    }
    func_003D00F8(temp_19);
}
