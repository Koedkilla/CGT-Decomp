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
s32 gs_peer_00443258(void *, s32, s32, s8 *);       /* extern */
M2C_UNK gs_peer_004550a0(void *, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
extern M2C_UNK D_006107F8;
extern M2C_UNK D_00610840;
extern M2C_UNK D_006109C8;

void func_0043C740(void *arg0, s32 arg1, s32 arg2, s8 *arg3, s32 arg4, s32 arg5) {
    s32 var_18;
    s8 *var_16;

    var_16 = arg3;
    var_18 = arg2;
    if (arg0 == NULL) {
        func_003543E8(&D_006107F8, 0x7FB, &D_00610840);
    }
    if (arg4 == 0) {
        func_003543E8(&D_006107F8, 0x7FD, &D_006109C8);
    }
    if (M2C_FIELD(arg0, s8 *, 0x60) != 0) {
        if (var_16 != NULL) {
            var_16 = (*var_16 == 0) ? NULL : var_16;
        }
        if ((arg1 == 0) || (var_18 <= 0)) {
            var_18 = 0;
        }
        M2C_FIELD(arg0, s32 *, 0x1784) = arg4;
        M2C_FIELD(arg0, s32 *, 0x1788) = arg5;
        if (gs_peer_00443258(arg0, arg1, var_18, var_16) == 0) {
            gs_peer_004550a0(arg0, 0, 0, 0);
        }
    }
}
