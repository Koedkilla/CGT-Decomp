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
M2C_UNK gs_peer_00458a48(void *, s32, s32, s32);    /* extern */
s32 gs_peer_0045be60(void *, s32, s32, s32, s32, s32, M2C_UNK, M2C_UNK); /* extern */
extern M2C_UNK D_00614138;
extern M2C_UNK D_006141D8;

void gs_peer_0045c0d0(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    if (arg0 == NULL) {
        func_003543E8(&D_00614138, 0x339, &D_006141D8);
    }
    if ((gs_peer_0045be60(arg0, arg1, arg2, arg3, M2C_FIELD(arg0, s32 *, 0x18AC), M2C_FIELD(arg0, s32 *, 0x18C4), 0, 0) != 0) || (gs_peer_0045be60(arg0, arg1, arg2, arg3, M2C_FIELD(arg0, s32 *, 0x18B0), M2C_FIELD(arg0, s32 *, 0x18C4), 0, 0) != 0) || (gs_peer_0045be60(arg0, arg1, arg2, arg3, M2C_FIELD(arg0, s32 *, 0x18B4), M2C_FIELD(arg0, s32 *, 0x18C4), 0, 0) != 0)) {
        gs_peer_00458a48(arg0, arg1, arg2, arg3);
    }
}
