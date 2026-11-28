/* machine draft (m2c) for ee-gcc-2.96 -O2 -G8, tried by autopilot */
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

extern M2C_UNK func_00100030;
extern M2C_UNK func_00100098;
extern M2C_UNK func_001000A0;
extern M2C_UNK func_001000A8;
extern M2C_UNK func_001000B0;
extern M2C_UNK func_00100120;
extern M2C_UNK func_001002A8;
extern M2C_UNK func_00100308;
extern M2C_UNK func_00100328;
extern M2C_UNK func_00100350;
extern M2C_UNK func_00100380;
extern M2C_UNK func_001003A8;
extern M2C_UNK ovl_netgui_a_func_00100000;
extern M2C_UNK ovl_netgui_a_func_001001D0;

s32 func_00100520(void) {
    *(M2C_UNK **)0x980080 = &ovl_netgui_a_func_00100000;
    *(M2C_UNK **)0x980034 = &func_001003A8;
    *(M2C_UNK **)0x980004 = &func_00100030;
    *(M2C_UNK **)0x980008 = &func_00100098;
    *(M2C_UNK **)0x98000C = &func_001000A0;
    *(M2C_UNK **)0x980010 = &func_001000A8;
    *(M2C_UNK **)0x980014 = &func_001000B0;
    *(M2C_UNK **)0x980018 = &func_00100120;
    *(M2C_UNK **)0x98001C = &ovl_netgui_a_func_001001D0;
    *(M2C_UNK **)0x980020 = &func_001002A8;
    *(M2C_UNK **)0x980024 = &func_00100308;
    *(M2C_UNK **)0x980028 = &func_00100328;
    *(M2C_UNK **)0x98002C = &func_00100350;
    *(M2C_UNK **)0x980030 = &func_00100380;
    return 0x980000;
}
