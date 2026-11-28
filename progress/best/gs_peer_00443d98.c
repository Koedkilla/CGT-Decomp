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
M2C_UNK func_00448B78(void *);                      /* extern */
M2C_UNK gs_peer_00443e60(void *);                   /* extern */
s32 gs_serverbrowsing_00449460(void *, M2C_UNK, s32, M2C_UNK, M2C_UNK); /* extern */
extern M2C_UNK D_00611850;
extern M2C_UNK D_00611888;
extern M2C_UNK D_006118B0;

s32 gs_peer_00443d98(void *arg0) {
    void *temp_16;

    if (arg0 == NULL) {
        func_003543E8(&D_00611850, 0x2C0, &D_00611888);
    }
    if (M2C_FIELD(arg0, s32 *, 0xBA0) == 0) {
        func_003543E8(&D_00611850, 0x2C3, &D_006118B0);
        if (M2C_FIELD(arg0, s32 *, 0xBA0) != 0) {
            goto block_5;
        }
        goto block_8;
    }
block_5:
    temp_16 = arg0 + 0x18D8;
    gs_peer_00443e60(arg0);
    func_00448B78(temp_16);
    if (gs_serverbrowsing_00449460(temp_16, 0, M2C_FIELD(arg0, s32 *, 0x1EF8), 4, 0) == 0) {
        M2C_FIELD(arg0, s32 *, 0x1EFC) = 0;
        M2C_FIELD(arg0, s32 *, 0x1EEC) = 1;
        return 1;
    }
    gs_peer_00443e60(arg0);
block_8:
    M2C_FIELD(arg0, s32 *, 0x1EFC) = 1;
    return 0;
}
