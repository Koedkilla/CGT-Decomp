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
s32 func_0044B988(M2C_UNK, M2C_UNK, M2C_UNK *, M2C_UNK *, M2C_UNK *); /* extern */
extern M2C_UNK D_00611430;
extern M2C_UNK D_006114D8;
extern M2C_UNK gs_peer_00440840;
extern M2C_UNK gs_peer_00440900;
extern M2C_UNK gs_peer_004409b8;

s32 gs_peer_00440a08(void *arg0) {
    s32 temp_2;
    s32 var_2;
    s32 var_3;

    if (arg0 == NULL) {
        func_003543E8(&D_00611430, 0x5C, &D_006114D8);
    }
    if (M2C_FIELD(arg0, s32 *, 0xAB0) == 0) {
        temp_2 = func_0044B988(0xC0, 0x20, &gs_peer_00440840, &gs_peer_00440900, &gs_peer_004409b8);
        M2C_FIELD(arg0, s32 *, 0xAB4) = temp_2;
        if (temp_2 == 0) {
            return 0;
        }
        var_3 = 0;
        var_2 = 0 * 4;
        do {
            var_3 += 1;
            M2C_FIELD((arg0 + var_2), s32 *, 0xAB8) = 0;
            var_2 = var_3 * 4;
        } while (var_3 < 3);
        /* Duplicate return node #8. Try simplifying control flow for better match */
        return 1;
    }
    return 1;
}
