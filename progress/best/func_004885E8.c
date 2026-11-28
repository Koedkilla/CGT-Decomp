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

M2C_UNK func_00482330(void *, M2C_UNK);             /* extern */
M2C_UNK func_004823B0(M2C_UNK, M2C_UNK);            /* extern */
extern M2C_UNK D_0056CF18;
extern M2C_UNK D_005E0E78;

void *func_004885E8(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x64) = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0x60) = &D_005E0E78;
    M2C_FIELD(arg0, M2C_UNK **, 0) = &D_0056CF18;
    M2C_FIELD(arg0, s32 *, 0x54) = 0x0A800000;
    M2C_FIELD(arg0, s32 *, 0x58) = 4;
    func_004823B0(4, 0x0A800000);
    func_00482330(arg0, 0xCC);
    func_00482330(arg0, 0x48);
    func_00482330(arg0, 0x49);
    func_00482330(arg0, 0x9C);
    func_00482330(arg0, 0x9E);
    func_00482330(arg0, 0xA0);
    func_00482330(arg0, 0xA2);
    func_00482330(arg0, 0xA3);
    func_00482330(arg0, 0xA6);
    func_00482330(arg0, 0xA7);
    return arg0;
}
