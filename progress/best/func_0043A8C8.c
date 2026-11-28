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

s32 gs_http_00453158(void *, M2C_UNK, M2C_UNK);     /* extern */
M2C_UNK gs_http_00453630(void *, s32, s32, s32, s32); /* extern */

s32 func_0043A8C8(void *arg0, s32 arg1, s32 arg2) {
    s32 temp_2;
    s32 temp_3;
    s32 var_7;
    s32 var_8;

    var_8 = 0;
    var_7 = 0;
    temp_2 = M2C_FIELD(arg0, s32 *, 0xC4) + arg2;
    M2C_FIELD(arg0, s32 *, 0xC4) = temp_2;
    if ((temp_2 == M2C_FIELD(arg0, s32 *, 0xC8)) || (M2C_FIELD(arg0, s32 *, 0xF4) != 0)) {
        M2C_FIELD(arg0, s32 *, 0xC0) = 1;
    }
    temp_3 = M2C_FIELD(arg0, s32 *, 0xC);
    switch (temp_3) {                               /* irregular */
    case 0:
        if (gs_http_00453158(arg0 + 0x8C, 0, 0) != 0) {
            var_8 = M2C_FIELD(arg0, s32 *, 0x90);
            var_7 = M2C_FIELD(arg0, s32 *, 0x98);
block_17:
        default:
            gs_http_00453630(arg0, var_8, var_7, var_7, var_8);
            return 1;
        }
        return 0;
    case 1:
        if (arg2 != 0) {
            M2C_FIELD(arg0, s32 *, 0xC0) = temp_3;
            M2C_FIELD(arg0, s32 *, 0x34) = 0xD;
            return 0;
        }
        var_8 = arg1;
        var_7 = 0;
        goto block_17;
    case 2:
        var_8 = arg1;
        var_7 = arg2;
        goto block_17;
    }
}
