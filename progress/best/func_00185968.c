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

void *func_00156418(s32, s8, s32);                  /* extern */
extern s32 D_00552050;

void func_00185968(void *arg0, s32 arg1) {
    s32 temp_4;
    s32 temp_6;
    void *temp_2;

    temp_4 = M2C_FIELD(arg0, s32 *, 0x64);
    if (temp_4 != 0) {
        temp_6 = arg1 * 0x78;
        temp_2 = func_00156418(D_00552050, M2C_FIELD((temp_6 + temp_4), s8 *, 0x50), temp_6);
        if (temp_2 != NULL) {
            M2C_FIELD(temp_2, u8 *, 0x14) = (u8) (M2C_FIELD(temp_2, u8 *, 0x14) | 0x40);
        }
    }
}
