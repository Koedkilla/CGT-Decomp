/* machine draft (m2c) for ee-gcc-2.95.3 -Os -G0, tried by autopilot */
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

M2C_UNK func_004D5300(s32);                         /* extern */
M2C_UNK func_004D5320(s32);                         /* extern */
s32 func_004F1798(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_00511C40(void *, s32);                 /* extern */
extern s32 D_0057EC6C;
extern s32 D_0063F46C;
extern void *D_00829480;

void func_00511DE8(void) {
    s32 temp_16;

    if ((D_00829480 != NULL) && (*M2C_FIELD(D_00829480, s32 **, 0x48) != 0) && (D_0057EC6C != 0)) {
        D_0057EC6C = 0;
        if (D_0063F46C != 0) {
            func_004D5320(D_0063F46C);
        }
        temp_16 = func_004F1798(1, 0x8100, 1, 0);
        if (D_0063F46C != 0) {
            func_004D5300(D_0063F46C);
        }
        func_00511C40(D_00829480, 1 - (temp_16 >> 0x18));
    }
}
