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

M2C_UNK func_00482330(void *, M2C_UNK);             /* extern */
M2C_UNK func_004823B0(M2C_UNK, M2C_UNK);            /* extern */
extern M2C_UNK D_0056CF60;
extern M2C_UNK D_005E0E38;

void *func_00488DD8(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0x60) = &D_005E0E38;
    M2C_FIELD(arg0, M2C_UNK **, 0) = &D_0056CF60;
    M2C_FIELD(arg0, s32 *, 0x54) = 0x0F100000;
    M2C_FIELD(arg0, s32 *, 0x58) = 0x1E;
    func_004823B0(0x1E, 0x0F100000);
    func_00482330(arg0, 0x88);
    func_00482330(arg0, 0xC1);
    func_00482330(arg0, 0x56);
    func_00482330(arg0, 0x57);
    func_00482330(arg0, 0x58);
    func_00482330(arg0, 0x59);
    func_00482330(arg0, 0x5D);
    func_00482330(arg0, 0x5C);
    func_00482330(arg0, 0x5A);
    func_00482330(arg0, 0x5E);
    func_00482330(arg0, 0xCC);
    func_00482330(arg0, 0x5B);
    func_00482330(arg0, 0x3E);
    func_00482330(arg0, 0x3F);
    func_00482330(arg0, 0xC2);
    func_00482330(arg0, 0x50);
    func_00482330(arg0, 0x5F);
    func_00482330(arg0, 0x60);
    func_00482330(arg0, 0x61);
    func_00482330(arg0, 0x62);
    return arg0;
}
