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

M2C_UNK func_0024E638(void *, s32, M2C_UNK);        /* extern */
s32 func_0036DF10(s32);                             /* extern */
void *func_0036DFF8(s32, u8, u8, u8 *);             /* extern */
M2C_UNK func_0036E068(void *, void *);              /* extern */
s32 func_00372660(void *, s32, void *, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
extern u8 D_0055608C;
extern u8 D_005623E8;
extern void *D_005627C8;

s32 func_0024E7B0(s32 arg0, s8 arg1, s32 arg2) {
    s32 temp_19;
    s32 temp_21;
    s32 var_22;
    s32 var_5;
    void *temp_20;
    void *temp_2;

    temp_21 = arg0 & 0xFF;
    var_22 = 1;
    temp_20 = M2C_FIELD(D_005627C8, void **, 0xB8);
    temp_19 = temp_20 + 0x238;
    temp_2 = func_0036DFF8(temp_19, D_0055608C, D_005623E8, &D_005623E8);
    M2C_FIELD(temp_2, s32 *, 0xC) = arg2;
    M2C_FIELD(temp_2, s8 *, 8) = arg1;
    if (arg1 == 2) {
        var_5 = temp_21;
        if (temp_21 != 0) {
            goto block_6;
        }
        goto block_4;
    }
    if ((((u8) M2C_FIELD(temp_20, u8 *, 0x50C9) >> 1) & 1) == 1) {
block_4:
        func_0024E638(temp_2, func_0036DF10(temp_19), 0);
    } else {
        var_5 = 0;
block_6:
        var_22 = func_00372660(temp_20, var_5, temp_2, 0x10, 1, 0, 0);
    }
    func_0036E068(temp_20 + 0x238, temp_2);
    return (var_22 != 0) ? 0 : 0x80003000;
}
