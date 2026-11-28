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

s32 gs_peer_004400e8(void *arg0, void *arg1) {
    s32 var_2;
    s32 var_3;

    if (arg0 == NULL) {
        func_003543E8(&D_006111D0, 0x333, &D_006112B0);
    }
    if (arg1 == NULL) {
        func_003543E8(&D_006111D0, 0x335, &D_006112D0);
    }
    if (M2C_FIELD(arg0, s32 *, 0xAC8) != 0) {
        M2C_FIELD(arg1, s64 *, 0x68) = 0;
        var_3 = 0;
        M2C_FIELD(arg1, s64 *, 0x70) = 0;
        M2C_FIELD(arg1, s64 *, 0x78) = 0;
        M2C_FIELD(arg1, s32 *, 0x80) = 0;
        M2C_FIELD(arg1, s32 *, 0x84) = 0;
        M2C_FIELD(arg1, s32 *, 0x88) = 0;
        M2C_FIELD(arg1, s32 *, 0x8C) = 0;
        var_2 = 0 * 4;
        do {
            var_3 += 1;
            M2C_FIELD((arg1 + var_2), s32 *, 0x90) = 0;
            var_2 = var_3 * 4;
        } while (var_3 < 4);
        M2C_FIELD(arg1, s32 *, 0xB8) = 0;
        M2C_FIELD(arg1, s32 *, 0xA0) = 0;
        M2C_FIELD(arg1, s32 *, 0xA4) = 0;
        M2C_FIELD(arg1, s32 *, 0xA8) = 0;
        M2C_FIELD(arg1, s32 *, 0xAC) = 0;
        M2C_FIELD(arg1, s32 *, 0xB0) = 0;
        M2C_FIELD(arg1, s32 *, 0xB4) = 0;
        return 1;
    }
    return 1;
}
