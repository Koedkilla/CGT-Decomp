/* machine draft (m2c), tried by autopilot */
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

M2C_UNK func_002A39F8(void *, void *);              /* extern */

void func_002C60A0(void *arg0, s16 arg1) {
    u16 var_2;
    void *temp_4;

    M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C), s16 *, 0x38) = arg1;
    temp_4 = M2C_FIELD(arg0, void **, 0x1C);
    if (!(M2C_FIELD(temp_4, u16 *, 0x78) & 0x3C)) {
        var_2 = M2C_FIELD(temp_4, u16 *, 0xB0);
    } else {
        func_002A39F8(temp_4, temp_4 + 0x48);
        var_2 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C), u16 *, 0xB0);
    }
    if (var_2 & 0x3C) {
        func_002A39F8(M2C_FIELD(arg0, void **, 0x1C), M2C_FIELD(arg0, void **, 0x1C) + 0x80);
    }
}
