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

M2C_UNK func_0017DF50(void *, s32);                 /* extern */
M2C_UNK func_0017FBF0(void *, s32);                 /* extern */
s32 func_00181698();                                /* extern */
s32 func_001818B0();                                /* extern */
M2C_UNK func_00318450(s32, s32, M2C_UNK);           /* extern */
extern void *D_0055239C;
extern s32 D_0055F928;

void func_001D0CC0(s32 arg0, s32 arg1) {
    s32 temp_2;

    if (func_00181698() != 0) {
        if ((func_001818B0() == 0) || (D_0055F928 != 0)) {
            goto block_4;
        }
    } else {
block_4:
        D_0055F928 = 0;
        temp_2 = M2C_FIELD(D_0055239C, s32 *, 0xB20);
        if (temp_2 == 1) {
            if (arg1 == temp_2) {
                func_0017DF50(D_0055239C, arg0);
            } else {
                func_0017FBF0(D_0055239C, arg0);
            }
        }
        func_00318450(arg0, arg1, 0);
    }
}
