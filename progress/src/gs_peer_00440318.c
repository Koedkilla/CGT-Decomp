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
s32 func_004C76FC(s32, s32);                        /* extern */
M2C_UNK gs_peer_004402a0(s32, s32);                 /* extern */
extern M2C_UNK D_006111D0;
extern M2C_UNK D_00611208;
extern M2C_UNK D_006112B8;

void gs_peer_00440318(s32 arg0, void *arg1) {
    if (arg0 == 0) {
        func_003543E8(&D_006111D0, 0x38C, &D_00611208);
    }
    if (arg1 == NULL) {
        func_003543E8(&D_006111D0, 0x38D, &D_006112B8);
    }
    if ((func_004C76FC(arg0, M2C_FIELD(arg1, s32 *, 4)) == 0) || (func_004C76FC(arg0 + 0x40, M2C_FIELD(arg1, s32 *, 4)) == 0)) {
        gs_peer_004402a0(M2C_FIELD(arg1, s32 *, 0), arg0);
    }
}
