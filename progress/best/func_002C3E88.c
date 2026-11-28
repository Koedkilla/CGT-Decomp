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

M2C_UNK func_002A0D30(void *);                      /* extern */
M2C_UNK func_002A39F8(void *, void *);              /* extern */

void func_002C3E88(void *arg0, s16 arg1) {
    s16 temp_4;
    s32 var_2;
    void *temp_16;
    void *temp_3;

    temp_16 = M2C_FIELD(arg0, void **, 0x1C);
    temp_3 = M2C_FIELD(arg0, void **, 0x10);
    temp_4 = M2C_FIELD(temp_3, s16 *, 0x18);
    var_2 = temp_4 < 4;
    if ((temp_4 != 4) || ((arg1 != 0x76) && (arg1 != 0x72) && (var_2 = temp_4 < 4, (arg1 != 0x75)))) {
        if (var_2 == 0) {
            M2C_FIELD(temp_3, s16 *, 0xB2) = arg1;
        } else if (M2C_FIELD(temp_3, s16 *, 0x1A) < 4) {
            M2C_FIELD(temp_3, s16 *, 0xB2) = arg1;
        } else if (M2C_FIELD(temp_3, s16 *, 0xB2) == 0) {
            M2C_FIELD(temp_3, s16 *, 0xB2) = arg1;
        } else {
            M2C_FIELD(temp_16, s16 *, 0x38) = arg1;
        }
        func_002A0D30(temp_16 + 0x36);
        if (M2C_FIELD(temp_16, u16 *, 0x78) & 0x3C) {
            func_002A39F8(temp_16, temp_16 + 0x48);
        }
        if (M2C_FIELD(temp_16, u16 *, 0xB0) & 0x3C) {
            func_002A39F8(temp_16, temp_16 + 0x80);
        }
    }
}
