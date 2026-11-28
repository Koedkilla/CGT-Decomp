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

extern M2C_UNK func_0037C1A0;

void func_0015D450(void *arg0) {
    M2C_FIELD(arg0, u8 *, 0) = (u8) M2C_FIELD(&func_0037C1A0, u8 *, 0xF8);
    M2C_FIELD(arg0, u8 *, 0x100) = (u8) M2C_FIELD(&func_0037C1A0, u8 *, 0xF8);
    M2C_FIELD(arg0, u8 *, 0x200) = (u8) M2C_FIELD(&func_0037C1A0, u8 *, 0xF8);
    M2C_FIELD(arg0, u8 *, 0x300) = (u8) M2C_FIELD(&func_0037C1A0, u8 *, 0xF8);
    M2C_FIELD(arg0, u8 *, 0x400) = (u8) M2C_FIELD(&func_0037C1A0, u8 *, 0xF8);
    M2C_FIELD(arg0, u8 *, 0x500) = (u8) M2C_FIELD(&func_0037C1A0, u8 *, 0xF8);
    M2C_FIELD(arg0, u8 *, 0x600) = (u8) M2C_FIELD(&func_0037C1A0, u8 *, 0xF8);
    M2C_FIELD(arg0, u8 *, 0x700) = (u8) M2C_FIELD(&func_0037C1A0, u8 *, 0xF8);
    M2C_FIELD(arg0, u8 *, 0x800) = (u8) M2C_FIELD(&func_0037C1A0, u8 *, 0xF8);
    M2C_FIELD(arg0, u8 *, 0x900) = (u8) M2C_FIELD(&func_0037C1A0, u8 *, 0xF8);
    M2C_FIELD(arg0, u8 *, 0xA00) = (u8) M2C_FIELD(&func_0037C1A0, u8 *, 0xF8);
    M2C_FIELD(arg0, u8 *, 0xB00) = (u8) M2C_FIELD(&func_0037C1A0, u8 *, 0xF8);
    M2C_FIELD(arg0, u8 *, 0xC00) = (u8) M2C_FIELD(&func_0037C1A0, u8 *, 0xF8);
    M2C_FIELD(arg0, u8 *, 0xD00) = (u8) M2C_FIELD(&func_0037C1A0, u8 *, 0xF8);
    M2C_FIELD(arg0, u8 *, 0xE00) = (u8) M2C_FIELD(&func_0037C1A0, u8 *, 0xF8);
    M2C_FIELD(arg0, u8 *, 0xF00) = (u8) M2C_FIELD(&func_0037C1A0, u8 *, 0xF8);
    M2C_FIELD(arg0, u8 *, 0x1000) = (u8) M2C_FIELD(&func_0037C1A0, u8 *, 0xF8);
    M2C_FIELD(arg0, u8 *, 0x1100) = (u8) M2C_FIELD(&func_0037C1A0, u8 *, 0xF8);
    M2C_FIELD(arg0, s32 *, 0x131C) = -1;
    M2C_FIELD(arg0, u8 *, 0x1200) = (u8) M2C_FIELD(&func_0037C1A0, u8 *, 0xF8);
    M2C_FIELD(arg0, s8 *, 0x1318) = 0xFF;
    M2C_FIELD(arg0, s32 *, 0x1300) = -1;
    M2C_FIELD(arg0, s32 *, 0x1304) = -1;
    M2C_FIELD(arg0, s32 *, 0x1308) = -1;
    M2C_FIELD(arg0, s32 *, 0x130C) = -1;
    M2C_FIELD(arg0, s8 *, 0x1310) = 0xFF;
    M2C_FIELD(arg0, s8 *, 0x1311) = 0xFF;
    M2C_FIELD(arg0, s8 *, 0x1312) = 0xFF;
    M2C_FIELD(arg0, s8 *, 0x1313) = 0;
    M2C_FIELD(arg0, s8 *, 0x1314) = 0;
    M2C_FIELD(arg0, s8 *, 0x1315) = 0xFF;
    M2C_FIELD(arg0, s8 *, 0x1316) = 0xFF;
    M2C_FIELD(arg0, s8 *, 0x1317) = 0xFF;
}
