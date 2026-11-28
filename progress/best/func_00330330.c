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

extern void *D_0055FE2C;

void func_00330330(void *arg0) {
    s32 sp0;
    s32 sp4;
    s32 sp8;
    s32 spC;
    s32 temp_2;
    s32 temp_2_2;
    void *temp_4;

    if (M2C_FIELD(arg0, s32 *, 0xA8) != 0) {
        if ((u32) (M2C_FIELD(D_0055FE2C, s32 *, 0x14) - M2C_FIELD(arg0, s32 *, 0xAC)) < 0x7D1U) {
            temp_4 = M2C_FIELD(arg0, void **, 0x2E4);
            temp_2 = M2C_FIELD(temp_4, s32 *, 0);
            sp0 = temp_2;
            sp8 = temp_2 + M2C_FIELD(temp_4, s32 *, 8);
            temp_2_2 = M2C_FIELD(temp_4, s32 *, 4);
            sp4 = temp_2_2;
            spC = temp_2_2 + M2C_FIELD(temp_4, s32 *, 0xC);
        } else {
            M2C_FIELD(arg0, s32 *, 0xA8) = 0;
        }
    }
}
