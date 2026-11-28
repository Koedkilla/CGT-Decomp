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
s32 func_0043E608(s32);                             /* extern */
M2C_UNK func_00454AC8(s32, M2C_UNK, s32, s32, s32, s32, s32); /* extern */
M2C_UNK gs_chat_0044ee10(s32, s8 *, M2C_UNK *, void *, M2C_UNK); /* extern */
M2C_UNK gs_peer_0043db78(s32, void *);              /* extern */
M2C_UNK gs_peer_00442ac8(s32, s32, M2C_UNK);        /* extern */
M2C_UNK gs_peer_00444320(s32);                      /* extern */
extern M2C_UNK D_00610E80;
extern M2C_UNK D_00610F30;
extern M2C_UNK D_00610F40;
extern M2C_UNK D_00611088;
extern M2C_UNK D_00611090;
extern M2C_UNK gs_peer_0043ec50;

void gs_peer_0043eda8(s32 arg0, s32 arg1, s32 arg2, s8 *arg3, void *arg4) {
    s32 temp_17;
    s32 var_2;

    if (arg4 == NULL) {
        func_003543E8(&D_00610E80, 0x424, &D_00610F30);
    }
    if (M2C_FIELD(arg4, s32 *, 0) == 0) {
        func_003543E8(&D_00610E80, 0x424, &D_00610F40);
    }
    temp_17 = M2C_FIELD(arg4, s32 *, 0);
    if (arg3 == NULL) {
        func_003543E8(&D_00610E80, 0x426, &D_00611088);
    }
    if (*arg3 == 0) {
        func_003543E8(&D_00610E80, 0x427, &D_00611090);
    }
    if (M2C_FIELD(arg4, s32 *, 0x38) != 0) {
        gs_peer_00444320(temp_17);
        gs_peer_0043db78(temp_17, arg4);
        return;
    }
    if (arg1 != 0) {
        gs_chat_0044ee10(arg0, arg3, &gs_peer_0043ec50, arg4, 0);
        return;
    }
    gs_peer_00442ac8(temp_17, M2C_FIELD(arg4, s32 *, 0x1C), 0);
    var_2 = 9;
    if (arg2 != 0) {
        var_2 = func_0043E608(arg2);
    }
    func_00454AC8(temp_17, 0, var_2, M2C_FIELD(arg4, s32 *, 0x1C), M2C_FIELD(arg4, s32 *, 0x10), M2C_FIELD(arg4, s32 *, 0x18), M2C_FIELD(arg4, s32 *, 0xC));
    gs_peer_0043db78(temp_17, arg4);
}
