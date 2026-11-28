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

M2C_UNK func_004BD898(s32);                         /* extern */
M2C_UNK func_00538268(M2C_UNK *, void *);           /* extern */
extern s32 D_00561678;
extern M2C_UNK D_007A6250;
extern M2C_UNK D_007A62A0;

void func_00311D88(void *arg0) {
    s32 *temp_3;
    s32 temp_4;
    void *temp_5;

    temp_3 = M2C_FIELD(arg0, s32 **, 0x30);
    temp_5 = arg0 + 0x30;
    if (temp_3 != NULL) {
        if (*temp_3 != D_00561678) {
            func_00538268(&D_007A6250, temp_5);
        } else {
            func_00538268(&D_007A62A0, temp_5);
        }
    }
    temp_4 = M2C_FIELD(arg0, s32 *, 0x1F4);
    if (temp_4 != 0) {
        func_004BD898(temp_4);
        M2C_FIELD(arg0, s32 *, 0x1F4) = 0;
    }
}
