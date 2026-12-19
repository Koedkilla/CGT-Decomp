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

M2C_UNK func_001CB130(void *, s32 *);               /* extern */
M2C_UNK func_001FA420(void *);                      /* extern */
M2C_UNK func_0022F198(void *);                      /* extern */
extern void *D_0055F988;

void func_00116BF0(void *arg0, s32 *arg1) {
    s32 temp_18;
    s32 temp_2;

    if ((arg1 != NULL) || (M2C_FIELD(arg0, s32 **, 0x720) != NULL)) {
        temp_2 = M2C_FIELD(arg0, s32 *, 0x764);
        if (temp_2 != 0) {
            if (arg1 == temp_2) {
                M2C_FIELD(arg0, s32 *, 0x764) = 0;
                goto block_5;
            }
        } else {
block_5:
            if (arg1 != M2C_FIELD(arg0, s32 **, 0x720)) {
                if (arg1 != NULL) {
                    temp_18 = M2C_FIELD(arg0, s32 *, 0);
                    M2C_FIELD(arg0, s32 *, 0x2BC) = (s32) M2C_FIELD(D_0055F988, s32 *, 0x14);
                    if (temp_18 == 1) {
                        M2C_FIELD(arg0, s32 *, 0xD54) = 0;
                        M2C_FIELD(arg0, s64 *, 0x1370) = (s64) (M2C_FIELD(arg0, s64 *, 0x1370) & ((((((0xFEFF << 0x10) | 0xFFFF) << 0x10) | 0xFFFF) << 0x10) | 0xFFFF));
                        func_001FA420(arg0);
                        if (*arg1 == temp_18) {
                            func_001CB130(arg0, arg1);
                        }
                    }
                }
                func_0022F198(arg0);
                M2C_FIELD(arg0, s64 *, 0x770) = (s64) (M2C_FIELD(arg0, s64 *, 0x770) & ((0xBFFFFFFF << 0xE) | 0x3FFF));
            }
            if (arg1 == NULL) {
                M2C_FIELD(arg0, s32 **, 0x720) = NULL;
                return;
            }
            M2C_FIELD(arg0, s32 **, 0x720) = arg1;
        }
    }
}
