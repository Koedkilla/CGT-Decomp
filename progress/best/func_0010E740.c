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

extern M2C_UNK func_0010E7C8;
extern M2C_UNK func_0010E8F8;
extern M2C_UNK func_0010F240;
extern M2C_UNK func_0010F680;
extern M2C_UNK func_0010FE60;
extern M2C_UNK func_0010FE68;
extern M2C_UNK func_00110208;
extern M2C_UNK func_00110378;
extern M2C_UNK func_00110498;
extern M2C_UNK func_00110600;
extern M2C_UNK func_001106D8;

void func_0010E740(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 4) = &func_0010E7C8;
    M2C_FIELD(arg0, M2C_UNK **, 0x1C) = &func_001106D8;
    M2C_FIELD(arg0, M2C_UNK **, 0xC) = &func_0010E8F8;
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &func_0010F680;
    M2C_FIELD(arg0, M2C_UNK **, 0x14) = &func_0010F240;
    M2C_FIELD(arg0, M2C_UNK **, 0x20) = &func_0010FE68;
    M2C_FIELD(arg0, M2C_UNK **, 0x24) = &func_00110208;
    M2C_FIELD(arg0, M2C_UNK **, 0x28) = &func_00110378;
    M2C_FIELD(arg0, M2C_UNK **, 0x38) = &func_0010FE60;
    M2C_FIELD(arg0, M2C_UNK **, 0x2C) = &func_00110498;
    M2C_FIELD(arg0, M2C_UNK **, 0x18) = &func_00110600;
}
