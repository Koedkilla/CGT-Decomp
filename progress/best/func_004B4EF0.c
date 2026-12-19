/* machine draft (m2c) for ee-gcc-2.9-991111 -O2 -G0, tried by autopilot */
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

M2C_UNK func_004B3080(void *);                      /* extern */
M2C_UNK func_004B4DC0(void *);                      /* extern */
M2C_UNK func_004C7374(void *, M2C_UNK, M2C_UNK);    /* extern */
extern M2C_UNK D_005E1450;

void *func_004B4EF0(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 0x20) = 0;
    M2C_FIELD(arg0, s32 *, 0xEC) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0xF423F;
    M2C_FIELD(arg0, M2C_UNK **, 0x16C) = &D_005E1450;
    func_004B3080(arg0 + 0xF0);
    func_004B4DC0(arg0 + 0x120);
    func_004B4DC0(arg0 + 0x138);
    M2C_FIELD(arg0, s32 *, 0x164) = 0;
    M2C_FIELD(arg0, s64 *, 0x168) = (s64) (M2C_FIELD(arg0, s64 *, 0x168) & ~1);
    func_004C7374(arg0 + 0x24, 0, 0x64);
    func_004C7374(arg0 + 0x88, 0, 0x64);
    return arg0;
}
