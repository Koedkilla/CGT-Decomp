/* machine draft (m2c) for ee-gcc-2.95.3 -O2 -G8, tried by autopilot */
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

M2C_UNK func_0017FE90(void *, s32, s32, s32, s32);  /* extern */
s32 func_00181698();                                /* extern */
extern void *D_0055239C;

void func_00210B40(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 temp_2;

    temp_2 = func_00181698();
    if ((temp_2 == 1) && (M2C_FIELD(D_0055239C, s32 *, 0xB20) == temp_2) && (arg1 != 0x114)) {
        switch (arg1) {
        case 0xC0:
        case 0xC1:
        case 0xC2:
        case 0xC5:
        case 0xC6:
        case 0xC7:
        case 0xC8:
        case 0xC9:
        case 0xCC:
            break;
        default:
        case 0xC3:
        case 0xC4:
        case 0xCA:
        case 0xCB:
            func_0017FE90(D_0055239C, arg0, arg1, arg2, arg3);
            break;
        }
    }
}
