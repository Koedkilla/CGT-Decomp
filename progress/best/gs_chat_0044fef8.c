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

M2C_UNK func_003543E8(M2C_UNK *, M2C_UNK, M2C_UNK *); /* extern */
s32 func_004CB060(s32, s32);                        /* extern */
extern M2C_UNK D_00612DF0;
extern M2C_UNK D_00612E40;
extern M2C_UNK D_00612E58;
extern M2C_UNK D_00612E70;
extern M2C_UNK D_00612E98;
extern M2C_UNK D_00612EB0;
extern M2C_UNK D_00612ED8;
extern M2C_UNK D_00612EE8;

s32 gs_chat_0044fef8(void *arg0, s32 arg1) {
    s32 temp_16;
    s32 temp_16_2;
    s32 temp_16_3;
    s32 temp_2;
    s32 temp_2_2;
    s32 var_2;

    if (arg0 == NULL) {
        func_003543E8(&D_00612DF0, 0x7A, &D_00612E40);
    }
    temp_2 = M2C_FIELD(arg0, s32 *, 8);
    var_2 = temp_2 & 0x1FFF;
    if (temp_2 < 0) {
        func_003543E8(&D_00612DF0, 0x7A, &D_00612E58);
        var_2 = M2C_FIELD(arg0, s32 *, 8) & 0x1FFF;
    }
    if (var_2 != 0) {
        func_003543E8(&D_00612DF0, 0x7A, &D_00612E70);
    }
    if (M2C_FIELD(arg0, s32 *, 4) < 0) {
        func_003543E8(&D_00612DF0, 0x7A, &D_00612E98);
    }
    if (M2C_FIELD(arg0, s32 *, 8) < M2C_FIELD(arg0, s32 *, 4)) {
        func_003543E8(&D_00612DF0, 0x7A, &D_00612EB0);
    }
    if (arg1 < 0) {
        func_003543E8(&D_00612DF0, 0x7B, &D_00612ED8);
    }
    if (arg1 > 0x7FFF) {
        func_003543E8(&D_00612DF0, 0x7C, &D_00612EE8);
    }
    temp_16 = M2C_FIELD(arg0, s32 *, 4) + arg1;
    temp_16_2 = temp_16 + 0x2000;
    if (M2C_FIELD(arg0, s32 *, 8) >= temp_16) {
        return 1;
    }
    temp_16_3 = ((s32) ((temp_16_2 > -1) ? temp_16_2 : (temp_16_2 + 0x1FFF)) >> 0xD) << 0xD;
    temp_2_2 = func_004CB060(M2C_FIELD(arg0, s32 *, 0), temp_16_3 | 1);
    if (temp_2_2 != 0) {
        M2C_FIELD(arg0, s32 *, 8) = temp_16_3;
        M2C_FIELD(arg0, s32 *, 0) = temp_2_2;
        return 1;
    }
    return 0;
}
