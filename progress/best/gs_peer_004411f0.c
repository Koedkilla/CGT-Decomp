/* machine draft (m2c) for ee-gcc-2.95.3 -Os -G0, tried by autopilot */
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
M2C_UNK gs_peer_00440ee8(s32, s32, s32);            /* extern */
extern M2C_UNK D_00611430;
extern M2C_UNK D_00611470;
extern M2C_UNK D_006114C8;
extern M2C_UNK D_006115F0;

void gs_peer_004411f0(s32 arg0, void *arg1) {
    s32 temp_6;

    if (arg0 == 0) {
        func_003543E8(&D_00611430, 0x168, &D_00611470);
        func_003543E8(&D_00611430, 0x169, &D_006114C8);
    }
    if (arg1 == NULL) {
        func_003543E8(&D_00611430, 0x16A, &D_006115F0);
    }
    temp_6 = M2C_FIELD(arg1, s32 *, 4);
    if (M2C_FIELD((arg0 + (temp_6 * 4)), s32 *, 0x40) != 0) {
        gs_peer_00440ee8(M2C_FIELD(arg1, s32 *, 0), arg0, temp_6);
    }
}
