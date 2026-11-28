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

void *func_00124D38();                              /* extern */
M2C_UNK func_00242D70(void *);                      /* extern */
s32 *func_003192A0(s32, s32);                       /* extern */

void *func_00124EB8(void *arg0) {
    s32 *temp_2_2;
    s32 temp_5;
    void *temp_18;
    void *temp_2;
    void *var_2;

    temp_18 = M2C_FIELD(arg0, void **, 0x20);
    temp_2 = func_00124D38();
    M2C_FIELD(arg0, s32 *, 0x74) = (s32) M2C_FIELD(temp_2, s32 *, 8);
    M2C_FIELD(arg0, s32 *, 0x78) = (s32) M2C_FIELD(temp_2, s32 *, 0);
    M2C_FIELD(arg0, u16 *, 0x88) = (u16) M2C_FIELD(temp_2, u16 *, 4);
    M2C_FIELD(arg0, s32 *, 0x7C) = (s32) M2C_FIELD(temp_2, s32 *, 0xC);
    M2C_FIELD(arg0, u16 *, 0x8E) = (u16) M2C_FIELD(temp_2, u16 *, 0x10);
    M2C_FIELD(arg0, u16 *, 0x8C) = (u16) M2C_FIELD(temp_2, u16 *, 0x14);
    temp_5 = M2C_FIELD(temp_2, s32 *, 0x18);
    if (temp_5 != -1) {
        temp_2_2 = func_003192A0(D_0055F9C0, temp_5);
        if ((temp_2_2 != NULL) && (*temp_2_2 == 1)) {
            M2C_FIELD(arg0, s32 **, 0x94) = temp_2_2;
            M2C_FIELD(arg0, s32 *, 0xD8) = (s32) (M2C_FIELD(arg0, s32 *, 0xD8) | 8);
        }
    }
    var_2 = temp_2 + 0x1C;
    if (M2C_FIELD(temp_18, s32 *, 0xEC) == 0xE) {
        var_2 = temp_2 + 0x1C;
        if (M2C_FIELD(arg0, s32 *, 0x5C) == 0x100) {
            func_00242D70(arg0);
            var_2 = temp_2 + 0x1C;
        }
    }
    return var_2;
}
