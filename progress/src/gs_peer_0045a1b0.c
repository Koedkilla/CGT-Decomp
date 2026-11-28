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
extern M2C_UNK D_00613640;
extern M2C_UNK D_00613F98;
extern M2C_UNK D_00613FA0;

s32 gs_peer_0045a1b0(void *arg0, void *arg1) {
    if (arg0 == NULL) {
        func_003543E8(&D_00613640, 0xE2B, &D_00613F98);
    }
    if (arg1 == NULL) {
        func_003543E8(&D_00613640, 0xE2C, &D_00613FA0);
    }
    return M2C_FIELD(arg0, s32 *, 0x14) - M2C_FIELD(arg1, s32 *, 0x14);
}
