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
extern M2C_UNK D_006111D0;
extern M2C_UNK D_006112B0;
extern M2C_UNK D_006112D0;
extern M2C_UNK D_00611358;

void gs_peer_004401c0(void *arg0, void *arg1, u32 arg2) {
    s32 temp_4;
    s32 var_2;

    if (arg0 == NULL) {
        func_003543E8(&D_006111D0, 0x357, &D_006112B0);
    }
    var_2 = arg2 < 3U;
    if (arg1 == NULL) {
        func_003543E8(&D_006111D0, 0x359, &D_006112D0);
        var_2 = arg2 < 3U;
    }
    if (var_2 == 0) {
        func_003543E8(&D_006111D0, 0x35A, &D_00611358);
    }
    temp_4 = arg2 * 4;
    if (M2C_FIELD(arg0, s32 *, 0xAC8) != 0) {
        if (M2C_FIELD((arg0 + temp_4), s32 *, 0xAD0) != 0) {
            M2C_FIELD(arg1, s32 *, 0xAC) = 1;
        }
        if (M2C_FIELD((arg0 + temp_4), s32 *, 0xADC) != 0) {
            M2C_FIELD(arg1, s32 *, 0xB0) = 1;
        }
        if (arg2 == 2) {
            M2C_FIELD(arg1, s32 *, 0xB4) = 1;
        }
    }
}
