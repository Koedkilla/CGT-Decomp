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

void func_00184BE0(void *arg0) {
    u32 var_10;
    void *temp_2;
    void *temp_3;
    void *temp_4;
    void *temp_8;
    void *var_7;

    temp_8 = arg0 + 0x910;
    var_10 = 1;
    temp_2 = temp_8 + ((M2C_FIELD(arg0, s32 *, 0x4EC) * 0x480) + 0x10);
    temp_4 = temp_2 + 0x10;
    var_7 = temp_2 + 0x30;
    M2C_FIELD(temp_4, u8 *, 0x60) = (u8) M2C_FIELD(temp_8, u8 *, 0x940);
    M2C_FIELD(temp_4, u8 *, 0x61) = (u8) M2C_FIELD(temp_8, u8 *, 0x941);
    M2C_FIELD(temp_4, u8 *, 0x62) = (u8) M2C_FIELD(temp_8, u8 *, 0x942);
    M2C_FIELD(temp_4, s8 *, 0x63) = (s8) ((s32) (M2C_FIELD(arg0, s32 *, 0x618) * M2C_FIELD(temp_8, u8 *, 0x943)) / 255);
    do {
        temp_3 = temp_8 + (1 * 4);
        var_10 += 1;
        M2C_FIELD(var_7, u8 *, 0x60) = (u8) M2C_FIELD(temp_3, u8 *, 0x940);
        M2C_FIELD(var_7, u8 *, 0x61) = (u8) M2C_FIELD(temp_3, u8 *, 0x941);
        M2C_FIELD(var_7, u8 *, 0x62) = (u8) M2C_FIELD(temp_3, u8 *, 0x942);
        M2C_FIELD(var_7, s8 *, 0x63) = (s8) ((s32) (M2C_FIELD(arg0, s32 *, 0x618) * M2C_FIELD(temp_3, u8 *, 0x943)) / 255);
        var_7 += 0x20;
    } while (var_10 < 0x20U);
}
