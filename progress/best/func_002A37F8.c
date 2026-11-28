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

void func_002A37F8(void *arg0, void *arg1, s32 arg2) {
    void *temp_4;
    void *var_3;

    M2C_FIELD(arg1, void **, 0x10) = arg0;
    if (arg2 == 0) {
        var_3 = arg0 + 0x18;
        M2C_FIELD(arg0, u16 *, 0x30) = (u16) (M2C_FIELD(arg0, u16 *, 0x30) + 1);
    } else {
        var_3 = arg0 + 0x20;
        M2C_FIELD(arg0, u16 *, 0x32) = (u16) (M2C_FIELD(arg0, u16 *, 0x32) + 1);
    }
    M2C_FIELD(arg1, void **, 0x14) = var_3;
    M2C_FIELD(arg1, s32 *, 0x28) = 0;
    temp_4 = M2C_FIELD(arg1, void **, 0x14);
    M2C_FIELD(arg1, void ***, 0x2C) = (void **) M2C_FIELD(temp_4, void ***, 4);
    *M2C_FIELD(temp_4, void ***, 4) = arg1;
    M2C_FIELD(M2C_FIELD(arg1, void **, 0x14), void ***, 4) = (void **) (arg1 + 0x28);
}
