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

M2C_UNK func_00549860(s32, void *, void *);         /* extern */
extern s32 D_0063CBF8;

void func_00306C00(void *arg0) {
    void *temp_3;
    void *temp_6;

    temp_6 = M2C_FIELD(arg0, void **, 0xAC);
    if (temp_6 != NULL) {
        temp_3 = M2C_FIELD(temp_6, void **, 0x4C);
        M2C_FIELD(temp_3, M2C_UNK (**)(void *, s32, void *), 0x34)(temp_6 + M2C_FIELD(temp_3, s16 *, 0x30), D_0063CBF8, temp_6);
        return;
    }
    func_00549860(D_0063CBF8, arg0, temp_6);
}
