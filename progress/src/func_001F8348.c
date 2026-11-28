/* machine draft (m2c) for ee-gcc-2.95.3 -O2 -G0, tried by autopilot */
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

M2C_UNK func_001CA6B8(void *, M2C_UNK, M2C_UNK);    /* extern */
s32 func_004BDB58(M2C_UNK, M2C_UNK);                /* extern */
extern void *D_0055F988;

void func_001F8348(void *arg0, s32 arg1) {
    s32 temp_16;
    void *temp_3;

    if (arg1 != 0) {
        temp_3 = M2C_FIELD(arg0, void **, 0x4C);
        M2C_FIELD(arg0, s32 *, 0x248) = (s32) (M2C_FIELD(arg0, s32 *, 0x248) | 0x1000);
        if (M2C_FIELD(temp_3, s32 (**)(void *), 0xF4)(arg0 + M2C_FIELD(temp_3, s16 *, 0xF0)) == 0) {
            func_001CA6B8(arg0, 1, 0);
        }
        temp_16 = M2C_FIELD(D_0055F988, s32 *, 0x14);
        M2C_FIELD(arg0, s32 *, 0xD88) = (s32) (temp_16 + func_004BDB58(0, 0x2EE));
        return;
    }
    M2C_FIELD(arg0, s32 *, 0xD88) = 0;
    M2C_FIELD(arg0, s32 *, 0x248) = (s32) (M2C_FIELD(arg0, s32 *, 0x248) & 0xFFFFEFFF);
}
