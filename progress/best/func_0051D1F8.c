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

s32 func_0051D5E0(M2C_UNK);                         /* extern */

void func_0051D1F8(void *arg0) {
    s32 var_4;
    s8 *temp_3;

    M2C_FIELD(arg0, s32 *, 0) = func_0051D5E0(0x7D0);
    var_4 = 0;
    M2C_FIELD(arg0, s32 *, 0x18) = 0x7D0;
loop_1:
    temp_3 = M2C_FIELD(arg0, s32 *, 0) + var_4;
    var_4 += 1;
    *temp_3 = 0;
    if (var_4 < M2C_FIELD(arg0, s32 *, 0x18)) {
        goto loop_1;
    }
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    M2C_FIELD(arg0, s32 *, 0x10) = 1;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
}
