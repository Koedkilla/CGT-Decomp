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

void func_004044B8(void *arg0) {
    s16 var_8;
    s32 temp_2;
    u32 var_7;
    void *temp_3;

    var_8 = 0x3C04;
    var_7 = 0;
    do {
        temp_2 = var_7 * 0x14;
        var_7 += 1;
        temp_3 = arg0 + temp_2;
        M2C_FIELD(temp_3, s32 *, 0x10) = 0;
        M2C_FIELD(temp_3, s16 *, 6) = var_8;
        var_8 = (var_8 + 4) & 0xFFFF;
    } while (var_7 < 0x14U);
    M2C_FIELD(arg0, s16 *, 0x198) = var_8;
    M2C_FIELD(arg0, s16 *, 0x196) = 0x4000;
    M2C_FIELD(arg0, s32 *, 0x190) = 0;
    M2C_FIELD(arg0, s16 *, 0x194) = var_8;
}
