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
s32 gs_darray_0044af68(M2C_UNK, M2C_UNK, M2C_UNK *); /* extern */
extern M2C_UNK D_00613640;
extern M2C_UNK D_00613750;
extern M2C_UNK D_00613CD8;
extern M2C_UNK D_00613F08;
extern M2C_UNK gs_peer_00459c18;

s32 gs_peer_00459ca8(void *arg0) {
    s32 temp_2;
    s32 var_16;

    if (arg0 == NULL) {
        func_003543E8(&D_00613640, 0xD56, &D_00613750);
    }
    var_16 = 0;
    do {
        if (*((var_16 * 0x10) + &D_00613CD8) != var_16) {
            func_003543E8(&D_00613640, 0xD5E, &D_00613F08);
        }
        var_16 += 1;
    } while (var_16 < 0x23);
    M2C_FIELD(arg0, s32 *, 0x181C) = 0;
    M2C_FIELD(arg0, s32 *, 0x1820) = 0;
    M2C_FIELD(arg0, s32 *, 0x1824) = 0;
    temp_2 = gs_darray_0044af68(0x1C, 0, &gs_peer_00459c18);
    M2C_FIELD(arg0, s32 *, 0x1818) = temp_2;
    return temp_2 != 0;
}
