/* machine draft (m2c) for ee-gcc-2.95.3 -O2 -G8, tried by autopilot */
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

M2C_UNK func_003C0F08();                            /* extern */
M2C_UNK func_003C1900(void *);                      /* extern */
M2C_UNK func_003C2EA0(void *, M2C_UNK *);           /* extern */
M2C_UNK func_003C3E80(void *, void *);              /* extern */
extern M2C_UNK D_006097D8;
extern M2C_UNK D_006097F0;

void *func_003C3DF0(void *arg0, void *arg1) {
    void *temp_17;

    func_003C0F08();
    temp_17 = arg0 + 0x40;
    func_003C1900(temp_17);
    M2C_FIELD(arg0, M2C_UNK **, 0x50) = &D_006097D8;
    M2C_FIELD(arg0, M2C_UNK **, 0x20) = &D_006097F0;
    M2C_FIELD(arg0, s32 *, 0xC) = (s32) M2C_FIELD(arg1, s32 *, 0xC);
    M2C_FIELD(temp_17, void **, 8) = arg0;
    M2C_FIELD(arg0, s32 *, 0x1C) = (s32) (M2C_FIELD(arg0, s32 *, 0x1C) | 8);
    func_003C2EA0(arg0, &D_006097F0);
    func_003C3E80(arg0, arg1);
    return arg0;
}
