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

extern M2C_UNK D_007A6718;

void func_00428C28(void) {
    s32 temp_2;
    s32 temp_2_2;
    s32 var_7;
    s32 var_8;
    void *temp_4;

    var_8 = 0;
    var_7 = 0;
    do {
loop_1:
        temp_2 = var_7 * 4;
        var_7 += 1;
        temp_2_2 = temp_2 + (var_8 * 0x180);
        temp_4 = &D_007A6718 + temp_2_2;
        M2C_FIELD(temp_4, s32 *, 0x80) = 0;
        M2C_FIELD(temp_4, s32 *, 0x100) = 0;
        *(temp_2_2 + &D_007A6718) = 0;
        if (var_7 < 0x20) {
            goto loop_1;
        }
        var_8 += 1;
        var_7 = 0;
    } while (var_8 < 8);
}
