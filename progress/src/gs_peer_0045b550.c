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
M2C_UNK gs_peer_004422c0(void *);                   /* extern */
M2C_UNK gs_peer_00442d70(void *);                   /* extern */
extern M2C_UNK D_006140E0;
extern M2C_UNK D_00614118;

void gs_peer_0045b550(void *arg0, s32 arg1) {
    if (arg0 == NULL) {
        func_003543E8(&D_006140E0, 0x3E, &D_00614118);
    }
    if (arg1 != 0) {
        gs_peer_004422c0(arg0);
    }
    if (M2C_FIELD(arg0, s32 *, 0xB40) != 0) {
        M2C_FIELD(arg0, s32 *, 0xB40) = 0;
        M2C_FIELD(arg0, s32 *, 0xB44) = 0;
        M2C_FIELD(arg0, s32 *, 0xB54) = 0;
        gs_peer_00442d70(arg0);
    }
}
