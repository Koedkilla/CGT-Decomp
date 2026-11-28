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

void func_00185790(void *arg0) {
    s32 var_7;
    s32 var_7_2;
    void *temp_4;
    void *temp_5;
    void *var_3;
    void *var_6;

    temp_5 = arg0 + 0x910;
    var_7 = 9;
    temp_4 = temp_5 + (M2C_FIELD(arg0, s32 *, 0x4EC) * 0x240) + 0x10;
    var_3 = temp_4;
    do {
        var_7 -= 1;
        M2C_FIELD(var_3, u8 *, 0x60) = (u8) M2C_FIELD(temp_5, u8 *, 0x4D4);
        M2C_FIELD(var_3, u8 *, 0x61) = (u8) M2C_FIELD(temp_5, u8 *, 0x4D5);
        M2C_FIELD(var_3, u8 *, 0x62) = (u8) M2C_FIELD(temp_5, u8 *, 0x4D6);
        M2C_FIELD(var_3, u8 *, 0x63) = (u8) M2C_FIELD(temp_5, u8 *, 0x4D7);
        var_3 += 0x20;
    } while (var_7 >= 0);
    var_6 = temp_4 + 0x140;
    var_7_2 = 3;
    do {
        var_7_2 -= 1;
        M2C_FIELD(var_6, u8 *, 0x60) = (u8) M2C_FIELD(temp_5, u8 *, 0x4B0);
        M2C_FIELD(var_6, u8 *, 0x61) = (u8) M2C_FIELD(temp_5, u8 *, 0x4B1);
        M2C_FIELD(var_6, u8 *, 0x62) = (u8) M2C_FIELD(temp_5, u8 *, 0x4B2);
        M2C_FIELD(var_6, s8 *, 0x63) = (s8) ((s32) (M2C_FIELD(arg0, s32 *, 0x618) * M2C_FIELD(temp_5, u8 *, 0x4B3)) / 255);
        var_6 += 0x20;
    } while (var_7_2 >= 0);
}
