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
M2C_UNK func_00447700(void *, s32);                 /* extern */
M2C_UNK func_00447778(void *, void *, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_00447CA0(void *, void *);              /* extern */
s32 func_00448000(void *);                          /* extern */
M2C_UNK gs_peer_004550a0(void *, M2C_UNK, void *, M2C_UNK); /* extern */
extern M2C_UNK D_00611850;
extern M2C_UNK D_00611888;

void gs_peer_00443080(void *arg0, u32 arg1, void *arg2, void *arg3) {
    if (arg3 == NULL) {
        func_003543E8(&D_00611850, 0x2F, &D_00611888);
    }
    switch (arg1) {
    case 0:
        gs_peer_004550a0(arg3, 1, arg2, 0);
        if (func_00448000(arg2) == 0) {
            func_00447778(arg3 + 0x173C, arg2, 0, 0);
            return;
        }
    default:
        return;
    case 1:
        gs_peer_004550a0(arg3, 1, arg2, 1);
        return;
    case 2:
        if (M2C_FIELD(arg2, u8 *, 0x14) & 0xC) {
            func_00447CA0(arg3 + 0x173C, arg2);
        }
        gs_peer_004550a0(arg3, 1, arg2, 2);
        return;
    case 3:
        M2C_FIELD(arg3, s32 *, 0x178C) = 0;
        gs_peer_004550a0(arg3, 1, NULL, 4);
        return;
    case 5:
        gs_peer_004550a0(arg3, 0, NULL, 0);
        return;
    case 6:
        M2C_FIELD(arg3, s32 *, 0x54) = (s32) M2C_FIELD(arg0, s32 *, 0x498);
        func_00447700(arg3 + 0x173C, M2C_FIELD(arg0, s32 *, 0x498));
        break;
    }
}
