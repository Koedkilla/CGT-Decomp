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

M2C_UNK func_00378EB8();                            /* extern */
extern u32 D_00562790;
extern u32 D_00562794;
extern u32 D_00562798;

s32 func_00377910(s32 arg1, s32 arg2) {
    s64 temp_3;
    s64 temp_4;

    func_00378EB8();
    switch (arg2) {                                 /* irregular */
    case 0:
        temp_3 = arg1 + ((s64) D_00562798 << 0xB);
        temp_4 = (s64) (temp_3 << 0x15) >> 0x20;
        D_00562790 = (u32) temp_4;
        D_00562794 = ((s64) (temp_3 << 0x20) >> 0x20) - (temp_4 << 0xB);
        return 0;
    case 1:
        return ((s64) ((((s64) D_00562790 << 0xB) + D_00562794) << 0x20) >> 0x20) - (D_00562798 << 0xB);
    default:
        return 0;
    }
}
