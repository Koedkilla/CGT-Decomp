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
s32 gs_peer_00442120(void *, s32, s32);             /* extern */
extern M2C_UNK D_006140E0;
extern M2C_UNK D_00614118;
extern M2C_UNK D_00614120;

s32 gs_peer_0045b4a8(void *arg0, s32 arg1, s32 arg2) {
    if (arg0 == NULL) {
        func_003543E8(&D_006140E0, 0x24, &D_00614118);
    }
    if (M2C_FIELD(arg0, s32 *, 0xB40) != 0) {
        func_003543E8(&D_006140E0, 0x28, &D_00614120);
        if (M2C_FIELD(arg0, s32 *, 0xB40) != 0) {
            return 0;
        }
        goto block_6;
    }
block_6:
    M2C_FIELD(arg0, s32 *, 0xB40) = 1;
    return (gs_peer_00442120(arg0, arg1, arg2 & 0xFFFF) == 0) ? 0 : 1;
}
