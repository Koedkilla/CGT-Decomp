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

M2C_UNK func_00105CD0(M2C_UNK, M2C_UNK);            /* extern */
M2C_UNK func_00105D18(M2C_UNK);                     /* extern */
M2C_UNK func_00105D68(M2C_UNK);                     /* extern */
M2C_UNK func_00105D78(M2C_UNK);                     /* extern */
M2C_UNK func_00105D88(M2C_UNK);                     /* extern */
M2C_UNK func_00105DD8(M2C_UNK);                     /* extern */
M2C_UNK func_00105DF0(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_00105E60(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_00105F20(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_00107718(void *, M2C_UNK);             /* extern */
M2C_UNK func_001077F8();                            /* extern */
void *func_001251C0(s32);                           /* extern */
M2C_UNK func_00125458(s32, M2C_UNK *, M2C_UNK *);   /* extern */
extern M2C_UNK D_006236B0;
extern M2C_UNK func_00106228;

s32 func_001058F8(s32 arg0, s32 arg1) {
    M2C_FIELD(M2C_FIELD(&D_006236B0, void **, 0x150), s32 *, 4) = arg0;
    M2C_FIELD(M2C_FIELD(&D_006236B0, void **, 0x150), s32 *, 0) = arg1;
    func_00125458(M2C_FIELD(M2C_FIELD(&D_006236B0, void **, 0x150), s32 *, 4), &func_00106228, &func_00106228);
    M2C_FIELD(M2C_FIELD(&D_006236B0, void **, 0x150), s32 *, 0x60) = 0;
    M2C_FIELD(M2C_FIELD(&D_006236B0, void **, 0x150), s32 *, 0x64) = 0;
    M2C_FIELD(M2C_FIELD(&D_006236B0, void **, 0x150), s32 *, 0x68) = 0;
    M2C_FIELD(M2C_FIELD(&D_006236B0, void **, 0x150), s32 *, 0x6C) = 0;
    M2C_FIELD(M2C_FIELD(&D_006236B0, void **, 0x150), s32 *, 0xC) = (s32) M2C_FIELD(func_001251C0(M2C_FIELD(M2C_FIELD(&D_006236B0, void **, 0x150), s32 *, 4)), s16 *, 0x54);
    M2C_FIELD(M2C_FIELD(&D_006236B0, void **, 0x150), s32 *, 0x10) = (s32) M2C_FIELD(func_001251C0(M2C_FIELD(M2C_FIELD(&D_006236B0, void **, 0x150), s32 *, 4)), s16 *, 0x50);
    M2C_FIELD(M2C_FIELD(&D_006236B0, void **, 0x150), s32 *, 0x14) = (s32) (M2C_FIELD(M2C_FIELD(&D_006236B0, void **, 0x150), s32 *, 0x10) - M2C_FIELD(func_001251C0(M2C_FIELD(M2C_FIELD(&D_006236B0, void **, 0x150), s32 *, 4)), s16 *, 0x52));
    M2C_FIELD(M2C_FIELD(&D_006236B0, void **, 0x150), s32 *, 0x18) = 1;
    func_00107718(M2C_FIELD(&D_006236B0, void **, 0x150), 1);
    func_001077F8();
    func_00105CD0(0, 0);
    func_00105D18(0);
    func_00105D68(0);
    func_00105DF0(0x80, 0x80, 0x80, 0x80);
    func_00105D78(0);
    func_00105D88(0x3F800000);
    func_00105DD8(0x3F800000);
    func_00105F20(0xFF, 0, 0, 0x40);
    func_00105E60(0, 0, 0x40, 0x40);
    func_00105E60(0, 0, 0x40, 0x40);
    func_00105E60(0, 0, 0xFF, 0x40);
    func_00105E60(0, 0, 0xFF, 0x40);
    return 0;
}
