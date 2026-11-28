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
M2C_UNK gs_peer_004550a0(s32, M2C_UNK, s32, M2C_UNK); /* extern */
extern M2C_UNK D_00611850;
extern M2C_UNK D_00611888;

void gs_peer_004431e8(s32 arg1, s32 arg2, s32 arg3) {
    if (arg3 == 0) {
        func_003543E8(&D_00611850, 0x7E, &D_00611888);
    }
    if (arg1 == 0) {
        gs_peer_004550a0(arg3, 1, arg2, 1);
    }
}
