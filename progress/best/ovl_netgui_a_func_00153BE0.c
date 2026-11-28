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

M2C_UNK func_0012AB78(s32, s32);                    /* extern */
M2C_UNK func_001372E8(M2C_UNK);                     /* extern */
M2C_UNK func_001372F0(void *, M2C_UNK);             /* extern */
extern M2C_UNK D_F604A0;
extern M2C_UNK func_0032DE18;
extern M2C_UNK func_0032F178;

void ovl_netgui_a_func_00153BE0(s64 arg1) {
    s32 temp_3;
    s64 temp_16;

    temp_16 = (s64) (arg1 << 0x20) >> 0x20;
    switch (temp_16) {                              /* irregular */
    case 0:
        func_001372E8(4);
        func_001372F0(&func_0032DE18 + 0x1178, 0x67);
        break;
    case 1:
        func_001372E8(4);
        func_001372F0(&func_0032DE18 + 0x1318, 0x15);
        break;
    case 2:
        func_001372E8(4);
        func_001372F0(&func_0032F178 + 0x10, 0x12);
        break;
    }
    temp_3 = temp_16 * 4;
    func_0012AB78(*(temp_3 + &D_F604A0), *(temp_3 + (&func_0032DE18 + 0x1168)));
}
