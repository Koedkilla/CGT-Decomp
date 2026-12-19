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
extern M2C_UNK D_0056CF28;
extern M2C_UNK D_005E0E58;

void *func_00488898(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0x60) = &D_005E0E58;
    M2C_FIELD(arg0, M2C_UNK **, 0) = &D_0056CF28;
    M2C_FIELD(arg0, s32 *, 0x54) = 0x03D00000;
    M2C_FIELD(arg0, s32 *, 0x58) = 0xE;
    func_004823B0(0xE, 0x03D00000);
    func_00482330(arg0, 0xCC);
    func_00482330(arg0, 0xCD);
    func_00482330(arg0, 0xCE);
    func_00482330(arg0, 0xCF);
    func_00482330(arg0, 0xD0);
    func_00482330(arg0, 0xD1);
    func_00482330(arg0, 0xD2);
    func_00482330(arg0, 0xD3);
    func_00482330(arg0, 0xD4);
    func_00482330(arg0, 0xD5);
    func_00482330(arg0, 0xD6);
    func_00482330(arg0, 0xDE);
    func_00482330(arg0, 0xDF);
    func_00482330(arg0, 0xE0);
    func_00482330(arg0, 0xE1);
    func_00482330(arg0, 0xD1);
    func_00482330(arg0, 0xE6);
    func_00482330(arg0, 0xE7);
    func_00482330(arg0, 0xE8);
    func_00482330(arg0, 0xE9);
    func_00482330(arg0, 0xEE);
    func_00482330(arg0, 0xEF);
    func_00482330(arg0, 0xF0);
    func_00482330(arg0, 0xF1);
    func_00482330(arg0, 0xF2);
    func_00482330(arg0, 0xF3);
    func_00482330(arg0, 0xF9);
    func_00482330(arg0, 0xFB);
    func_00482330(arg0, 0xFC);
    func_00482330(arg0, 0xFD);
    func_00482330(arg0, 0xFE);
    func_00482330(arg0, 0xC6);
    func_00482330(arg0, 0xC7);
    func_00482330(arg0, 0xC0);
    func_00482330(arg0, 0x103);
    func_00482330(arg0, 0x106);
    func_00482330(arg0, 0x107);
    func_00482330(arg0, 0xDC);
    func_00482330(arg0, 0xDD);
    func_00482330(arg0, 0xD7);
    func_00482330(arg0, 0xD8);
    func_00482330(arg0, 0xD9);
    func_00482330(arg0, 0x108);
    func_00482330(arg0, 0x10B);
    func_00482330(arg0, 0x10C);
    func_00482330(arg0, 0x10D);
    func_00482330(arg0, 0x10E);
    func_00482330(arg0, 0x56);
    func_00482330(arg0, 0x57);
    func_00482330(arg0, 0x58);
    func_00482330(arg0, 0x59);
    func_00482330(arg0, 0x5D);
    func_00482330(arg0, 0x5C);
    func_00482330(arg0, 0x5A);
    func_00482330(arg0, 0x5E);
    func_00482330(arg0, 0x5B);
    func_00482330(arg0, 0xBD);
    func_00482330(arg0, 0xBE);
    return arg0;
}
