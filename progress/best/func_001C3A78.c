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

void func_001C3A78(void *arg0) {
    s32 temp_5;
    s32 temp_5_2;
    s32 temp_5_3;
    s32 var_3;
    s32 var_3_2;
    s32 var_3_3;

    temp_5 = M2C_FIELD(arg0, s32 *, 0x30);
    var_3 = 1;
    if ((temp_5 & 0x7F800000) == 0x7F800000) {
        var_3 = (temp_5 & 0x7FFFFF) ? 0 : 1;
    }
    if (var_3 == 0) {
        M2C_FIELD(arg0, s32 *, 0x30) = 0;
    }
    temp_5_2 = M2C_FIELD(arg0, s32 *, 0x34);
    var_3_2 = 1;
    if ((temp_5_2 & 0x7F800000) == 0x7F800000) {
        var_3_2 = (temp_5_2 & 0x7FFFFF) ? 0 : 1;
    }
    if (var_3_2 == 0) {
        M2C_FIELD(arg0, s32 *, 0x34) = 0;
    }
    temp_5_3 = M2C_FIELD(arg0, s32 *, 0x38);
    var_3_3 = 1;
    if ((temp_5_3 & 0x7F800000) == 0x7F800000) {
        var_3_3 = (temp_5_3 & 0x7FFFFF) ? 0 : 1;
    }
    if (var_3_3 == 0) {
        M2C_FIELD(arg0, s32 *, 0x38) = 0x3F800000;
    }
}
