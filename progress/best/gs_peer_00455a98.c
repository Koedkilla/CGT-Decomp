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
extern M2C_UNK D_006136A8;
extern M2C_UNK D_006136B0;
extern M2C_UNK D_006136C0;
extern M2C_UNK D_00613848;

void gs_peer_00455a98(s32 arg0, void *arg1) {
    void *temp_3;

    if (arg1 == NULL) {
        func_003543E8(&D_00613640, 0x305, &D_006136A8);
    }
    if (M2C_FIELD(arg1, M2C_UNK (**)(s32, s32, s32, s32, s32), 8) == NULL) {
        func_003543E8(&D_00613640, 0x306, &D_006136B0);
    }
    if (M2C_FIELD(arg1, void **, 0x10) == NULL) {
        func_003543E8(&D_00613640, 0x307, &D_006136C0);
    }
    if (M2C_FIELD(arg1, s32 *, 0) != 7) {
        func_003543E8(&D_00613640, 0x308, &D_00613848);
    }
    temp_3 = M2C_FIELD(arg1, void **, 0x10);
    M2C_FIELD(arg1, M2C_UNK (**)(s32, s32, s32, s32, s32), 8)(arg0, M2C_FIELD(arg1, s32 *, 4), M2C_FIELD(temp_3, s32 *, 0), M2C_FIELD(temp_3, s32 *, 4), M2C_FIELD(arg1, s32 *, 0xC));
}
