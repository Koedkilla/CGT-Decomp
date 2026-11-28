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
M2C_UNK func_004CA1E8(s32);                         /* extern */
extern M2C_UNK D_00613640;
extern M2C_UNK D_006136B0;
extern M2C_UNK D_006136C0;
extern M2C_UNK D_00613CD8;

void gs_peer_00459c18(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 8) == 0) {
        func_003543E8(&D_00613640, 0xD41, &D_006136B0);
    }
    if (M2C_FIELD(arg0, s32 *, 0x10) == 0) {
        func_003543E8(&D_00613640, 0xD41, &D_006136C0);
    }
    M2C_FIELD((&D_00613CD8 + (M2C_FIELD(arg0, s32 *, 0) * 0x10)), M2C_UNK (**)(s32), 8)(M2C_FIELD(arg0, s32 *, 0x10));
    func_004CA1E8(M2C_FIELD(arg0, s32 *, 0x10));
}
