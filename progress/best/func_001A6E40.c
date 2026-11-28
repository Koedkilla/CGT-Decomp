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

M2C_UNK func_001B1028(M2C_UNK *, s32);              /* extern */
extern M2C_UNK D_F7F600;
extern M2C_UNK func_0033AFA8;

void func_001A6E40(s8 arg0) {
    s32 var_5;
    void *temp_2;

    var_5 = M2C_FIELD(&func_0033AFA8, s32 *, 0x24C);
    if (var_5 >= 0x7E) {
        M2C_FIELD(&func_0033AFA8, s32 *, 0x24C) = 0;
        M2C_FIELD(&D_F7F600, s8 *, 0x7F) = 0;
        func_001B1028(&D_F7F600, var_5);
        var_5 = M2C_FIELD(&func_0033AFA8, s32 *, 0x24C);
    }
    if (arg0 == 0xA) {
        M2C_FIELD(&func_0033AFA8, s32 *, 0x24C) = 0;
        temp_2 = var_5 + &D_F7F600;
        M2C_FIELD(temp_2, s8 *, 0) = arg0;
        M2C_FIELD(temp_2, s8 *, 1) = 0;
        func_001B1028(&D_F7F600, var_5);
        return;
    }
    M2C_FIELD(&func_0033AFA8, s32 *, 0x24C) = (s32) (var_5 + 1);
    *(var_5 + &D_F7F600) = arg0;
}
