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

extern M2C_UNK func_0010BEB8;
extern M2C_UNK func_0010C2D0;
extern M2C_UNK func_0010C3C8;
extern M2C_UNK func_0010C848;
extern M2C_UNK func_0010CAB0;
extern M2C_UNK func_0010CB88;
extern M2C_UNK func_0010CBA8;
extern M2C_UNK func_0010DE68;
extern M2C_UNK func_0010DF28;
extern M2C_UNK func_0010DF60;
extern M2C_UNK func_0010E008;
extern M2C_UNK func_0010E5D0;
extern M2C_UNK func_0010E610;
extern M2C_UNK func_0010E708;
extern M2C_UNK func_0010E710;

void func_0010BDE8(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0x18) = &func_0010E708;
    M2C_FIELD(arg0, M2C_UNK **, 0x2C) = &func_0010DE68;
    M2C_FIELD(arg0, M2C_UNK **, 4) = &func_0010BEB8;
    M2C_FIELD(arg0, M2C_UNK **, 0x1C) = &func_0010E710;
    M2C_FIELD(arg0, M2C_UNK **, 8) = &func_0010C2D0;
    M2C_FIELD(arg0, M2C_UNK **, 0xC) = &func_0010C3C8;
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &func_0010C848;
    M2C_FIELD(arg0, M2C_UNK **, 0x14) = &func_0010CBA8;
    M2C_FIELD(arg0, M2C_UNK **, 0x20) = &func_0010DF28;
    M2C_FIELD(arg0, M2C_UNK **, 0x24) = &func_0010DF60;
    M2C_FIELD(arg0, M2C_UNK **, 0x28) = &func_0010E008;
    M2C_FIELD(arg0, M2C_UNK **, 0x30) = &func_0010CAB0;
    M2C_FIELD(arg0, M2C_UNK **, 0x34) = &func_0010CB88;
    M2C_FIELD(arg0, M2C_UNK **, 0x38) = &func_0010E5D0;
    M2C_FIELD(arg0, M2C_UNK **, 0x3C) = &func_0010E610;
}
