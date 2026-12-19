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

M2C_UNK func_003DF6D8(void *);                      /* extern */
s32 func_003DF8D0(void *, u32);                     /* extern */
M2C_UNK func_003E0080(void *);                      /* extern */
M2C_UNK func_003E0100(void *, s32);                 /* extern */
extern void *D_0055F930;

void *func_003E0C60(void *arg0, s32 arg1) {
    s32 temp_5;
    s32 temp_5_2;
    u32 temp_19;
    void *temp_4;
    void *var_16;

    temp_5 = arg1 * 0x10;
    M2C_FIELD(arg0, s32 *, 0) = arg1;
    var_16 = M2C_FIELD(M2C_FIELD(D_0055F930, void **, 0x14), void **, 0x318);
    temp_19 = temp_5 + 0x40;
    if (((u32) M2C_FIELD(var_16, u32 *, 0x30) >> 2) & 1) {
        var_16 = M2C_FIELD(var_16, void **, 0x20);
        if (func_003DF8D0(var_16, temp_19) == 1) {
            func_003DF6D8(var_16);
        }
    } else {
        temp_5_2 = temp_5 + 0x40;
        if (((M2C_FIELD((var_16 + (M2C_FIELD(var_16, s32 *, 0x2C) * 4)), s32 *, 0x14) + M2C_FIELD(var_16, s32 *, 0xC)) - M2C_FIELD(var_16, s32 *, 0x1C)) < temp_5_2) {
            func_003E0100(var_16, temp_5_2);
            func_003E0080(var_16);
        }
    }
    temp_4 = M2C_FIELD(var_16, void **, 0x1C);
    M2C_FIELD(arg0, void **, 4) = temp_4;
    M2C_FIELD(temp_4, s32 *, 0xC) = (s32) ((arg1 + 3) | 0x51000000);
    M2C_FIELD(M2C_FIELD(arg0, void **, 4), s32 *, 8) = 0x11000000;
    M2C_FIELD(M2C_FIELD(arg0, void **, 4), s32 *, 4) = 0;
    M2C_FIELD(M2C_FIELD(arg0, void **, 4), s32 *, 0) = (s32) (((temp_19 >> 4) - 1) | 0x10000000);
    M2C_FIELD(M2C_FIELD(arg0, void **, 4), s64 *, 0x18) = 1;
    M2C_FIELD(M2C_FIELD(arg0, void **, 4), s64 *, 0x10) = (s64) ((0x8552 << 0x2D) | 0x8001);
    M2C_FIELD(M2C_FIELD(arg0, void **, 4), s32 *, 0x20) = 0x7F;
    M2C_FIELD(M2C_FIELD(arg0, void **, 4), s32 *, 0x24) = 0x7F;
    M2C_FIELD(M2C_FIELD(arg0, void **, 4), s32 *, 0x28) = 0x7F;
    M2C_FIELD(M2C_FIELD(arg0, void **, 4), s32 *, 0x2C) = 0x7F;
    M2C_FIELD(M2C_FIELD(arg0, void **, 4), s64 *, 0x38) = 0x53;
    M2C_FIELD(M2C_FIELD(arg0, void **, 4), s64 *, 0x30) = (s64) (((u64) ((arg1 | 0x8000) << 0x20) >> 0x20) | (0x9009 << 0x2E));
    M2C_FIELD(arg0, void **, 8) = (void *) (M2C_FIELD(arg0, void **, 4) + 0x40);
    return arg0;
}
