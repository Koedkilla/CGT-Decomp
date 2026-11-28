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

M2C_UNK func_003543E8(M2C_UNK *, M2C_UNK, M2C_UNK *); /* extern */
s32 func_0044B988(M2C_UNK, M2C_UNK, M2C_UNK *, M2C_UNK *, M2C_UNK *); /* extern */
M2C_UNK func_004C7374(s32, M2C_UNK, M2C_UNK);       /* extern */
extern M2C_UNK D_00614138;
extern M2C_UNK D_006141D8;
extern M2C_UNK func_0045B6F0;
extern M2C_UNK func_0045B7D0;
extern M2C_UNK func_0045B820;
extern M2C_UNK gs_peer_0045b5c8;
extern M2C_UNK gs_peer_0045b670;
extern M2C_UNK gs_peer_0045b710;

s32 gs_peer_0045b858(void *arg0) {
    s32 *temp_16;
    s32 *temp_20;
    s32 temp_19;
    s32 temp_2;
    s32 temp_2_2;
    s32 var_22;
    s32 var_2;

    if (arg0 == NULL) {
        func_003543E8(&D_00614138, 0xD0, &D_006141D8);
    }
    func_004C7374(arg0 + 0x18AC, 0, 0xC);
    func_004C7374(arg0 + 0x18B8, 0, 0xC);
    func_004C7374(arg0 + 0x18C8, 0, 0xC);
    temp_2 = func_0044B988(0xC, 0x80, &gs_peer_0045b710, &func_0045B7D0, &func_0045B820);
    M2C_FIELD(arg0, s32 *, 0x18C4) = temp_2;
    if (temp_2 != 0) {
        var_22 = 0;
loop_4:
        temp_19 = var_22 * 4;
        temp_20 = arg0 + 0x18AC + temp_19;
        *temp_20 = func_0044B988(4, 0x10, &gs_peer_0045b5c8, &gs_peer_0045b670, &func_0045B6F0);
        temp_16 = arg0 + 0x18B8 + temp_19;
        *temp_16 = func_0044B988(4, 0x10, &gs_peer_0045b5c8, &gs_peer_0045b670, &func_0045B6F0);
        temp_2_2 = func_0044B988(0xC, 0x80, &gs_peer_0045b710, &func_0045B7D0, &func_0045B820);
        M2C_FIELD((arg0 + temp_19), s32 *, 0x18C8) = temp_2_2;
        var_2 = 0;
        if (*temp_20 != 0) {
            var_2 = 0;
            if (*temp_16 != 0) {
                var_22 += 1;
                if (temp_2_2 == 0) {
                    goto block_7;
                }
                if (var_22 >= 3) {
                    var_2 = 1;
                    /* Duplicate return node #10. Try simplifying control flow for better match */
                    return var_2;
                }
                goto loop_4;
            }
        }
        return var_2;
    }
block_7:
    return 0;
}
