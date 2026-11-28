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
M2C_UNK gs_peer_00455550(s32, s32, s32, s32, s32, s32, s32); /* extern */
extern M2C_UNK D_00610E80;
extern M2C_UNK D_00610F30;
extern M2C_UNK D_00610F40;

void gs_peer_0043e048(s32 arg1, s32 arg2, s32 arg3, s32 arg4, void *arg5) {
    if (arg5 == NULL) {
        func_003543E8(&D_00610E80, 0x1BB, &D_00610F30);
    }
    if (M2C_FIELD(arg5, s32 *, 0) == 0) {
        func_003543E8(&D_00610E80, 0x1BB, &D_00610F40);
    }
    gs_peer_00455550(M2C_FIELD(arg5, s32 *, 0), arg1, arg2, arg3, arg4, M2C_FIELD(arg5, s32 *, 0x18), M2C_FIELD(arg5, s32 *, 0xC));
}
