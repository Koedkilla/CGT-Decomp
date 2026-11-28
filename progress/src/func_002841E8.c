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

s32 func_002843F0(void *);                          /* extern */
M2C_UNK func_003CBA80(void *);                      /* extern */
extern void *D_00632834;

void func_002841E8(void *arg0) {
    s32 temp_3;
    void *temp_4;
    void *temp_5;

    temp_3 = M2C_FIELD(arg0, s32 *, 0x64);
    if ((temp_3 == 2) || (temp_3 == 0) || (temp_3 == 1)) {
        if (func_002843F0(arg0) == 1) {
            temp_5 = M2C_FIELD(D_00632834, void **, 0x80);
            M2C_FIELD(temp_5, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_5, s32 *, 0x1C) & 0xFFFF7FFF);
        } else {
            temp_4 = M2C_FIELD(D_00632834, void **, 0x80);
            M2C_FIELD(temp_4, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_4, s32 *, 0x1C) | 0x8000);
        }
    }
    func_003CBA80(arg0);
}
