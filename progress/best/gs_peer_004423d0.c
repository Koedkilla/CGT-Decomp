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
s32 func_004457D0(void *, s32, u16, M2C_UNK *, void *, M2C_UNK, s32, M2C_UNK *, M2C_UNK *, M2C_UNK *, M2C_UNK *, M2C_UNK *, M2C_UNK *, void *); /* extern */
s32 func_00445AF8(void *, M2C_UNK, M2C_UNK, M2C_UNK *, void *, M2C_UNK, s32, M2C_UNK *, M2C_UNK *, M2C_UNK *, M2C_UNK *, M2C_UNK *, M2C_UNK *, void *); /* extern */
s32 func_004C7960(M2C_UNK *);                       /* extern */
M2C_UNK func_004C7AA8(M2C_UNK *, M2C_UNK *, s32);   /* extern */
M2C_UNK func_004C7E28(M2C_UNK *, void *, M2C_UNK);  /* extern */
M2C_UNK gs_peer_004425b8(void *);                   /* extern */
extern M2C_UNK D_00611610;
extern M2C_UNK D_00611648;
extern M2C_UNK D_006116D8;
extern M2C_UNK D_006116F8;
extern M2C_UNK D_00611708;
extern M2C_UNK gs_peer_00441b10;
extern M2C_UNK gs_peer_00441c50;
extern M2C_UNK gs_peer_00441d70;
extern M2C_UNK gs_peer_00441df0;
extern M2C_UNK gs_peer_00441f00;
extern M2C_UNK gs_peer_00441fa0;

s32 gs_peer_004423d0(void *arg0) {
    M2C_UNK sp30;
    s8 sp4F;
    s32 var_4;
    void *temp_18;

    if (arg0 == NULL) {
        func_003543E8(&D_00611610, 0x191, &D_00611648);
    }
    if (M2C_FIELD(arg0, void **, 0x1EF4) != NULL) {
        func_003543E8(&D_00611610, 0x195, &D_006116D8);
        if (M2C_FIELD(arg0, void **, 0x1EF4) != NULL) {
            gs_peer_004425b8(arg0);
        }
    }
    temp_18 = M2C_FIELD(arg0, void **, 0x1EF0);
    if (temp_18 == NULL) {
        func_003543E8(&D_00611610, 0x19C, &D_006116F8);
    }
    func_004C7E28(&sp30, arg0 + 0x60, 0x20);
    sp4F = 0;
    func_004C7AA8(&sp30, &D_00611708, 0x20 - func_004C7960(&sp30));
    sp4F = 0;
    if (M2C_FIELD(temp_18, s32 *, 0x2C) == -1) {
        var_4 = func_00445AF8(arg0 + 0x1EF4, 0, 0x1964, &sp30, arg0 + 0xAF4, 1, M2C_FIELD(arg0, s32 *, 0xB34), &gs_peer_00441b10, &gs_peer_00441c50, &gs_peer_00441d70, &gs_peer_00441df0, &gs_peer_00441f00, &gs_peer_00441fa0, arg0);
    } else {
        var_4 = func_004457D0(arg0 + 0x1EF4, M2C_FIELD(temp_18, s32 *, 0x2C), M2C_FIELD(temp_18, u16 *, 0x30), &sp30, arg0 + 0xAF4, 1, M2C_FIELD(arg0, s32 *, 0xB34), &gs_peer_00441b10, &gs_peer_00441c50, &gs_peer_00441d70, &gs_peer_00441df0, &gs_peer_00441f00, &gs_peer_00441fa0, arg0);
        if (M2C_FIELD(temp_18, s32 *, 0x34) != 0) {
            M2C_FIELD(temp_18, s32 *, 0x34) = 0;
            M2C_FIELD(M2C_FIELD(arg0, void **, 0x1EF4), s32 *, 0xC4) = 1;
        }
    }
    M2C_FIELD(arg0, s32 *, 0x1F00) = (s32) (var_4 == 0);
    return var_4 == 0;
}
