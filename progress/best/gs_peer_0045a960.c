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
M2C_UNK func_0045A8A8(s32, s32, s32);               /* extern */
s32 func_004CC368(s32, M2C_UNK *, M2C_UNK);         /* extern */
s32 gs_peer_00441328(s32, s8 *);                    /* extern */
M2C_UNK gs_peer_00456918(s32, s8 *, s32, s32);      /* extern */
M2C_UNK gs_peer_00456bd8(s32, s8 *, M2C_UNK *, M2C_UNK *, s32); /* extern */
s32 gs_peer_0045a3e0(s32);                          /* extern */
s32 gs_peer_0045a470(s32, M2C_UNK *);               /* extern */
M2C_UNK gs_peer_0045a548(s32, s32, M2C_UNK, M2C_UNK); /* extern */
extern M2C_UNK D_00613FA8;
extern M2C_UNK D_00613FF0;
extern M2C_UNK D_006140A0;
extern M2C_UNK D_007A8938;
extern M2C_UNK D_007A8940;

void gs_peer_0045a960(s8 *arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 temp_2;
    s32 temp_2_2;

    if (arg2 == 0) {
        func_003543E8(&D_00613FA8, 0x149, &D_00613FF0);
    }
    if ((arg1 != NULL) && (*arg1 != 0)) {
        if (gs_peer_0045a3e0(arg2) != 0) {
            if (func_004CC368(arg2, &D_006140A0, 6) == 0) {
                temp_2 = gs_peer_00441328(arg4, arg1);
                if (temp_2 != 0) {
                    func_0045A8A8(arg4, temp_2, arg2);
                }
            }
        } else if ((u32) (arg3 - 3) < 2U) {
            if (gs_peer_0045a470(arg2, &D_006140A0) != 0) {
                temp_2_2 = gs_peer_00441328(arg4, arg1);
                if (temp_2_2 != 0) {
                    gs_peer_0045a548(arg4, temp_2_2, 0, 0);
                }
                gs_peer_00456bd8(arg4, arg1, &D_007A8938, &D_007A8940, arg3 == 4);
            }
        } else {
            gs_peer_00456918(arg4, arg1, arg2, arg3);
        }
    }
}
