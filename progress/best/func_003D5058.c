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

extern M2C_UNK D_0065EF10;

void func_003D5058(void) {
    s32 temp_3;
    u32 var_7;
    u32 var_7_2;
    void *var_3;

    var_7 = 0;
    do {
        temp_3 = var_7 * 4;
        *(temp_3 + &D_0065EF10) = 0;
        *(var_7 + (&D_0065EF10 + 0xC)) = 0;
        *(var_7 + (&D_0065EF10 + 0xF)) = 0;
        *(var_7 + (&D_0065EF10 + 0x12)) = 0xFF;
        *(temp_3 + (&D_0065EF10 + 0x18)) = 0;
        *(temp_3 + (&D_0065EF10 + 0x24)) = 0;
        *(temp_3 + (&D_0065EF10 + 0x30)) = 0;
        *(temp_3 + (&D_0065EF10 + 0x3C)) = 0;
        *(var_7 + (&D_0065EF10 + 0x48)) = 0;
        *(temp_3 + (&D_0065EF10 + 0x4C)) = 0;
        *(temp_3 + (&D_0065EF10 + 0x58)) = 0;
        *(temp_3 + (&D_0065EF10 + 0x64)) = 0;
        *(temp_3 + (&D_0065EF10 + 0x70)) = 0;
        var_7_2 = 0;
        var_3 = (var_7 << 5) + (&D_0065EF10 + 0x80);
loop_2:
        M2C_FIELD(var_3, s32 *, -4) = 0;
        var_7_2 += 1;
        M2C_FIELD(var_3, s32 *, 0) = 0;
        var_3 += 8;
        if (var_7_2 < 4U) {
            goto loop_2;
        }
        var_7 += 1;
    } while (var_7 < 3U);
}
