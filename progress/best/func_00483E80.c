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
extern M2C_UNK D_0056CC60;
extern M2C_UNK D_005E0F58;

void *func_00483E80(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0x60) = &D_005E0F58;
    M2C_FIELD(arg0, M2C_UNK **, 0) = &D_0056CC60;
    M2C_FIELD(arg0, s32 *, 0x58) = 0x44;
    M2C_FIELD(arg0, s32 *, 0x54) = 0x3FFC0047;
    func_004823B0(0x3FFC0047, 0x44);
    func_00482330(arg0, 0x76);
    func_00482330(arg0, 0x88);
    func_00482330(arg0, 0x50);
    func_00482330(arg0, 0x51);
    func_00482330(arg0, 0x52);
    func_00482330(arg0, 0x53);
    func_00482330(arg0, 0xC4);
    func_00482330(arg0, 0xC0);
    func_00482330(arg0, 0xC1);
    func_00482330(arg0, 0xC2);
    func_00482330(arg0, 0xC9);
    func_00482330(arg0, 0xC8);
    func_00482330(arg0, 0x56);
    func_00482330(arg0, 0x57);
    func_00482330(arg0, 0x58);
    func_00482330(arg0, 0x59);
    func_00482330(arg0, 0x5C);
    func_00482330(arg0, 0x5D);
    func_00482330(arg0, 0x5A);
    func_00482330(arg0, 0x5B);
    func_00482330(arg0, 0x4B);
    func_00482330(arg0, 0x4C);
    func_00482330(arg0, 0x4D);
    func_00482330(arg0, 0x4E);
    func_00482330(arg0, 0x4F);
    func_00482330(arg0, 0x2C);
    func_00482330(arg0, 0x8E);
    func_00482330(arg0, 0x90);
    func_00482330(arg0, 0x92);
    func_00482330(arg0, 0x94);
    func_00482330(arg0, 0x95);
    func_00482330(arg0, 0x98);
    func_00482330(arg0, 0x99);
    func_00482330(arg0, 0x9C);
    func_00482330(arg0, 0x9E);
    func_00482330(arg0, 0xA0);
    func_00482330(arg0, 0xA2);
    func_00482330(arg0, 0xA3);
    func_00482330(arg0, 0xA6);
    func_00482330(arg0, 0xA7);
    func_00482330(arg0, 0x63);
    func_00482330(arg0, 0x24);
    func_00482330(arg0, 0x2F);
    func_00482330(arg0, 0x30);
    func_00482330(arg0, 0x31);
    func_00482330(arg0, 0x32);
    func_00482330(arg0, 0x33);
    func_00482330(arg0, 0x34);
    func_00482330(arg0, 0xB7);
    func_00482330(arg0, 0xB9);
    func_00482330(arg0, 0xBB);
    func_00482330(arg0, 0xBC);
    func_00482330(arg0, 0x23);
    func_00482330(arg0, 0xB0);
    func_00482330(arg0, 0xB3);
    func_00482330(arg0, 0xB4);
    func_00482330(arg0, 0x29);
    func_00482330(arg0, 0x2A);
    func_00482330(arg0, 0x2B);
    func_00482330(arg0, 0x28);
    func_00482330(arg0, 0x2D);
    func_00482330(arg0, 0x2E);
    func_00482330(arg0, 0x5F);
    func_00482330(arg0, 0x60);
    func_00482330(arg0, 0x61);
    func_00482330(arg0, 0x62);
    func_00482330(arg0, 0x64);
    func_00482330(arg0, 0x45);
    func_00482330(arg0, 0x46);
    func_00482330(arg0, 0x47);
    func_00482330(arg0, 0x4A);
    func_00482330(arg0, 0xCC);
    func_00482330(arg0, 0x42);
    func_00482330(arg0, 1);
    func_00482330(arg0, 2);
    func_00482330(arg0, 3);
    func_00482330(arg0, 4);
    func_00482330(arg0, 5);
    func_00482330(arg0, 6);
    func_00482330(arg0, 7);
    func_00482330(arg0, 8);
    func_00482330(arg0, 9);
    func_00482330(arg0, 0xA);
    func_00482330(arg0, 0x43);
    func_00482330(arg0, 0x44);
    func_00482330(arg0, 0x70);
    func_00482330(arg0, 0x71);
    func_00482330(arg0, 0x5E);
    func_00482330(arg0, 0xCB);
    func_00482330(arg0, 0x25);
    func_00482330(arg0, 0x26);
    func_00482330(arg0, 0x27);
    func_00482330(arg0, 0x37);
    func_00482330(arg0, 0x38);
    func_00482330(arg0, 0x39);
    func_00482330(arg0, 0x3A);
    func_00482330(arg0, 0x3B);
    func_00482330(arg0, 0x3C);
    func_00482330(arg0, 0x3D);
    func_00482330(arg0, 0xCA);
    func_00482330(arg0, 0xE2);
    func_00482330(arg0, 0xE3);
    func_00482330(arg0, 0xE4);
    func_00482330(arg0, 0xE5);
    func_00482330(arg0, 0xEA);
    func_00482330(arg0, 0xEB);
    func_00482330(arg0, 0xEC);
    func_00482330(arg0, 0xED);
    func_00482330(arg0, 0xF4);
    func_00482330(arg0, 0xF5);
    func_00482330(arg0, 0xF6);
    func_00482330(arg0, 0xF7);
    func_00482330(arg0, 0xF8);
    func_00482330(arg0, 0xFA);
    func_00482330(arg0, 0xFF);
    func_00482330(arg0, 0x100);
    func_00482330(arg0, 0x101);
    func_00482330(arg0, 0x102);
    func_00482330(arg0, 0x104);
    func_00482330(arg0, 0x105);
    func_00482330(arg0, 0xC0);
    func_00482330(arg0, 0xD7);
    func_00482330(arg0, 0xD8);
    func_00482330(arg0, 0xD9);
    func_00482330(arg0, 0xDA);
    func_00482330(arg0, 0xDB);
    func_00482330(arg0, 0x10F);
    func_00482330(arg0, 0x110);
    func_00482330(arg0, 0x111);
    func_00482330(arg0, 0x112);
    func_00482330(arg0, 0x109);
    func_00482330(arg0, 0x10A);
    return arg0;
}
