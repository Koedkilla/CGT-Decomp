/* machine draft (m2c) for ee-gcc-2.95.3 -O2 -G0, tried by autopilot */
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
extern M2C_UNK D_00611710;
extern M2C_UNK D_00611748;

s32 gs_peer_00442610(void *arg0) {
    s32 var_5;
    s32 var_6;
    void *temp_2;

    if (arg0 == NULL) {
        func_003543E8(&D_00611710, 0x29, &D_00611748);
    }
    var_5 = 0;
    var_6 = 0;
    do {
        if ((M2C_FIELD(arg0, s32 *, 0xAB0) == 0) || (var_5 != 0)) {
            M2C_FIELD((arg0 + var_6), s8 *, 0x80) = 0;
            M2C_FIELD((arg0 + (var_5 << 9)), s8 *, 0x39C) = 0;
            temp_2 = arg0 + (var_5 * 4);
            M2C_FIELD(temp_2, s32 *, 0x384) = 0;
            M2C_FIELD(temp_2, s32 *, 0x390) = 0;
            M2C_FIELD(temp_2, s32 *, 0x99C) = 0;
        }
        var_5 += 1;
        var_6 += 0x101;
    } while (var_5 < 3);
    M2C_FIELD(arg0, s8 *, 0x9AC) = 0;
    M2C_FIELD(arg0, s32 *, 0x9A8) = 0;
    return 1;
}
