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
extern M2C_UNK D_0056CE78;
extern M2C_UNK D_005E0ED8;

void *func_004877A0(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0x60) = &D_005E0ED8;
    M2C_FIELD(arg0, M2C_UNK **, 0) = &D_0056CE78;
    M2C_FIELD(arg0, s32 *, 0x58) = 0xC;
    M2C_FIELD(arg0, s32 *, 0x54) = 0x0B1C0007;
    func_004823B0(0x0B1C0007, 0xC);
    func_00482330(arg0, 0x74);
    func_00482330(arg0, 0x76);
    func_00482330(arg0, 0x89);
    func_00482330(arg0, 0x54);
    func_00482330(arg0, 0x55);
    func_00482330(arg0, 0xC9);
    func_00482330(arg0, 0xB1);
    func_00482330(arg0, 0xB3);
    func_00482330(arg0, 0xB4);
    func_00482330(arg0, 0xB5);
    func_00482330(arg0, 0xB6);
    func_00482330(arg0, 0xCC);
    func_00482330(arg0, 0xB7);
    func_00482330(arg0, 0xB9);
    func_00482330(arg0, 0xBB);
    return arg0;
}
