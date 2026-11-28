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
extern M2C_UNK D_00611610;
extern M2C_UNK D_00611648;

s32 gs_peer_00441f00(s32 arg0, void *arg1) {
    if (arg1 == NULL) {
        func_003543E8(&D_00611610, 0xB1, &D_00611648);
    }
    if (arg0 != 1) {
        goto block_15;
    }
    if (M2C_FIELD(arg1, s32 *, 0x398) == 0) {
        goto block_15;
    }
    if (M2C_FIELD(arg1, s32 *, 0xB44) == 0) {
        return M2C_FIELD(arg1, s32 *, 0xAC0);
    }
    if (!(M2C_FIELD(arg1, s32 *, 0xB38) & 4)) {
block_15:
        if (M2C_FIELD(arg1, s32 (**)(void *, s32, s32), 0x1804) == NULL) {
            return 0;
        }
        return M2C_FIELD(arg1, s32 (**)(void *, s32, s32), 0x1804)(arg1, arg0, M2C_FIELD(arg1, s32 *, 0x1814));
    }
    return M2C_FIELD(arg1, s32 *, 0xAC0);
}
