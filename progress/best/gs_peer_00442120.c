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
s32 func_004457D0(void *, s32, s32, void *, void *, M2C_UNK, s32, M2C_UNK *, M2C_UNK *, M2C_UNK *, M2C_UNK *, M2C_UNK *, M2C_UNK *, void *); /* extern */
s32 func_00445AF8(void *, M2C_UNK, M2C_UNK, void *, void *, M2C_UNK, s32, M2C_UNK *, M2C_UNK *, M2C_UNK *, M2C_UNK *, M2C_UNK *, M2C_UNK *, void *); /* extern */
M2C_UNK func_00445C00(s32, M2C_UNK *);              /* extern */
M2C_UNK func_00445C20(s32, M2C_UNK *);              /* extern */
M2C_UNK gs_peer_004422c0(void *);                   /* extern */
extern M2C_UNK D_00611610;
extern M2C_UNK D_00611648;
extern M2C_UNK D_006116B8;
extern M2C_UNK gs_peer_00441b10;
extern M2C_UNK gs_peer_00441c50;
extern M2C_UNK gs_peer_00441d70;
extern M2C_UNK gs_peer_00441df0;
extern M2C_UNK gs_peer_00441f00;
extern M2C_UNK gs_peer_00441fa0;
extern M2C_UNK gs_peer_00442050;
extern M2C_UNK gs_peer_004420b0;

s32 gs_peer_00442120(void *arg0, s32 arg1, s32 arg2) {
    s32 var_2;

    if (arg0 == NULL) {
        func_003543E8(&D_00611610, 0x11F, &D_00611648);
    }
    if (M2C_FIELD(arg0, s32 *, 0xAF0) != 0) {
        func_003543E8(&D_00611610, 0x123, &D_006116B8);
        if (M2C_FIELD(arg0, s32 *, 0xAF0) != 0) {
            gs_peer_004422c0(arg0);
        }
    }
    if (arg1 == -1) {
        var_2 = func_00445AF8(arg0 + 0xAF0, 0, 0x1964, arg0 + 0x60, arg0 + 0xAF4, 1, M2C_FIELD(arg0, s32 *, 0xB34), &gs_peer_00441b10, &gs_peer_00441c50, &gs_peer_00441d70, &gs_peer_00441df0, &gs_peer_00441f00, &gs_peer_00441fa0, arg0);
    } else {
        var_2 = func_004457D0(arg0 + 0xAF0, arg1, arg2 & 0xFFFF, arg0 + 0x60, arg0 + 0xAF4, 1, M2C_FIELD(arg0, s32 *, 0xB34), &gs_peer_00441b10, &gs_peer_00441c50, &gs_peer_00441d70, &gs_peer_00441df0, &gs_peer_00441f00, &gs_peer_00441fa0, arg0);
    }
    if (var_2 != 0) {
        return 0;
    }
    M2C_FIELD(arg0, s32 *, 0xB3C) = (s32) M2C_FIELD(arg0, s32 *, 0x9A8);
    func_00445C00(M2C_FIELD(arg0, s32 *, 0xAF0), &gs_peer_00442050);
    func_00445C20(M2C_FIELD(arg0, s32 *, 0xAF0), &gs_peer_004420b0);
    M2C_FIELD(arg0, s32 *, 0xB38) = 0;
    return 1;
}
