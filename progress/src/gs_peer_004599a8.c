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
extern M2C_UNK D_00613680;
extern M2C_UNK D_00613690;

s32 gs_peer_004599a8(s32 *arg0, s32 *arg1) {
    if (arg0 == NULL) {
        func_003543E8(&D_00613640, 0xC23, &D_00613680);
    }
    if (arg1 == NULL) {
        func_003543E8(&D_00613640, 0xC24, &D_00613690);
    }
    *arg0 = *arg1;
    return 1;
}
