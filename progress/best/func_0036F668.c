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

M2C_UNK func_0036DBE0(void *);                      /* extern */
M2C_UNK func_0036DC28(void *, void *);              /* extern */
s32 func_00370600(void *);                          /* extern */
M2C_UNK func_004C8D88(M2C_UNK *);                   /* extern */
extern M2C_UNK D_00605CB0;

s32 func_0036F668(void *arg0) {
    s32 temp_2;
    s32 var_2;
    u32 var_4;
    void *temp_5;

    temp_2 = func_00370600(M2C_FIELD(arg0, void **, 0x19E8));
    if (temp_2 == 0) {
        temp_5 = M2C_FIELD(arg0, void **, 0x19E8);
        M2C_FIELD(arg0, s64 *, 0) = (s64) (M2C_FIELD(arg0, s64 *, 0) | 0x10);
        M2C_FIELD(arg0, M2C_UNK *, 0x1FF0) = M2C_UNALIGNED32(M2C_FIELD(temp_5, M2C_UNK *, 4));
        M2C_FIELD(arg0, M2C_UNK *, 0x200C) = M2C_UNALIGNED32(M2C_FIELD(M2C_FIELD(arg0, void **, 0x19E8), M2C_UNK *, 8));
        func_0036DC28(arg0, temp_5);
        var_4 = 0;
        var_2 = 0 * 2;
        do {
            var_4 += 1;
            M2C_FIELD((arg0 + var_2), s16 *, 0x19D8) = 0xFFFF;
            var_2 = var_4 * 2;
        } while (var_4 < 4U);
        M2C_FIELD(arg0, s32 *, 0x4084) = 0;
        func_004C8D88(&D_00605CB0);
    } else if (temp_2 < 0) {
        func_0036DBE0(arg0);
    }
    return temp_2;
}
