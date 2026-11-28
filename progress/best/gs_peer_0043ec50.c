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
M2C_UNK func_00454AC8(s32, s32, M2C_UNK, s32, s32, s32, s32); /* extern */
M2C_UNK gs_peer_0043db78(s32, void *);              /* extern */
M2C_UNK gs_peer_00440d00(s32, s32, s32, s32);       /* extern */
M2C_UNK gs_peer_00442938(s32, s32, M2C_UNK *);      /* extern */
M2C_UNK gs_peer_00442ac8(s32, s32, M2C_UNK);        /* extern */
extern M2C_UNK D_00610E80;
extern M2C_UNK D_00610F30;
extern M2C_UNK D_00610F40;
extern M2C_UNK D_006110A8;

void gs_peer_0043ec50(s32 arg1, s32 arg3, s32 *arg4, s32 *arg5, void *arg6) {
    s32 *var_17;
    s32 *var_19;
    s32 temp_20;
    s32 temp_5;
    s32 temp_7;
    s32 var_16;

    var_16 = arg3;
    if (arg6 == NULL) {
        func_003543E8(&D_00610E80, 0x3D9, &D_00610F30);
    }
    if (M2C_FIELD(arg6, s32 *, 0) == 0) {
        func_003543E8(&D_00610E80, 0x3D9, &D_00610F40);
    }
    temp_20 = M2C_FIELD(arg6, s32 *, 0);
    if (M2C_FIELD(arg6, s32 *, 0x38) != 0) {
        gs_peer_0043db78(temp_20, arg6);
        return;
    }
    if (arg1 != 0) {
        gs_peer_00442938(temp_20, M2C_FIELD(arg6, s32 *, 0x1C), &D_006110A8);
        var_19 = arg5;
        if (var_16 > 0) {
            var_17 = arg4;
            do {
                temp_5 = *var_17;
                temp_7 = *var_19;
                var_17 += 4;
                var_19 += 4;
                var_16 -= 1;
                gs_peer_00440d00(temp_20, temp_5, M2C_FIELD(arg6, s32 *, 0x1C), temp_7);
            } while (var_16 != 0);
        }
    } else {
        gs_peer_00442ac8(temp_20, M2C_FIELD(arg6, s32 *, 0x1C), 0);
    }
    func_00454AC8(temp_20, arg1, (arg1 != 0) ? 0 : 9, M2C_FIELD(arg6, s32 *, 0x1C), M2C_FIELD(arg6, s32 *, 0x10), M2C_FIELD(arg6, s32 *, 0x18), M2C_FIELD(arg6, s32 *, 0xC));
    gs_peer_0043db78(temp_20, arg6);
}
