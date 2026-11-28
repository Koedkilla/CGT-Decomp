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

s32 func_001A92F0(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, s32); /* extern */
s32 func_001ADBA8();                                /* extern */
extern M2C_UNK D_F82DC0;

s32 func_001AE738(u32 arg0, u8 *arg1, u32 arg2) {
    if (func_001ADBA8() < 0) {
        return 0xFFFF0000;
    }
    if (arg2 < 3U) {
        *(u32 *)0xF82BC0 = arg0;
        *(u32 *)0xF80004 = arg2;
        if (func_001A92F0(&D_F82DC0, 3, 0, 0xF80000, 0x20, 0xF80000, 0x20, 0, 0) < 0) {
            return 0xFFFEFFFF;
        }
        switch (arg2) {                             /* irregular */
        case 0:
            *arg1 = (u8) *(u32 *)0xF82BC0;
block_14:
            return 0;
        case 1:
            *arg1 = (u16) *(u32 *)0xF82BC0;
            goto block_14;
        case 2:
            *arg1 = (u32) *(u32 *)0xF82BC0;
            goto block_14;
        }
    } else {
        return 0xFFFEFFFE;
    }
}
