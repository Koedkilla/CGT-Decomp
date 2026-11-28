/* machine draft (m2c), tried by autopilot */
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

M2C_UNK func_0014E068();                            /* extern */
M2C_UNK func_0014E0A0();                            /* extern */
extern s32 D_00552E58;
extern void *D_0055F9CC;

void func_0014D680(void *arg0) {
    void *temp_2;
    void *temp_2_2;

    if (!(M2C_FIELD(arg0, s32 *, 0xF0) & 1)) {
        if (M2C_FIELD(arg0, s32 *, 0xF4) & 1) {
            func_0014E068();
            temp_2 = M2C_FIELD(D_0055F9CC, void **, 0x4978);
            M2C_FIELD(temp_2, M2C_UNK (**)(void *, s32, M2C_UNK, M2C_UNK, void *), 0xF4)(D_0055F9CC + M2C_FIELD(temp_2, s16 *, 0xF0), D_00552E58, 0x914, 0, D_0055F9CC);
        }
    } else {
        func_0014E0A0();
        temp_2_2 = M2C_FIELD(D_0055F9CC, void **, 0x4978);
        M2C_FIELD(temp_2_2, M2C_UNK (**)(void *, s32, M2C_UNK, M2C_UNK, void *), 0xF4)(D_0055F9CC + M2C_FIELD(temp_2_2, s16 *, 0xF0), D_00552E58, 0x914, 0, D_0055F9CC);
    }
}
