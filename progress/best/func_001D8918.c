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

M2C_UNK func_0022EA30(void *, s32);                 /* extern */
M2C_UNK func_0035C5D0(void *, M2C_UNK);             /* extern */
M2C_UNK func_004BD898(s32);                         /* extern */
M2C_UNK func_004BD8B8(s32);                         /* extern */
extern M2C_UNK D_005D6CB0;

void func_001D8918(void *arg0, s32 arg1) {
    s32 temp_4;
    s32 temp_4_10;
    s32 temp_4_2;
    s32 temp_4_3;
    s32 temp_4_4;
    s32 temp_4_5;
    s32 temp_4_6;
    s32 temp_4_7;
    s32 temp_4_8;
    s32 temp_4_9;
    void *temp_16;
    void *temp_18;
    void *var_16;

    M2C_FIELD(arg0, M2C_UNK **, 0x4C) = &D_005D6CB0;
    temp_4 = M2C_FIELD(arg0, s32 *, 0x1154);
    if (temp_4 != 0) {
        func_004BD898(temp_4);
        M2C_FIELD(arg0, s32 *, 0x1154) = 0;
    }
    temp_4_2 = M2C_FIELD(arg0, s32 *, 0xF04);
    if (temp_4_2 != 0) {
        func_004BD898(temp_4_2);
        M2C_FIELD(arg0, s32 *, 0xF04) = 0;
    }
    temp_4_3 = M2C_FIELD(arg0, s32 *, 0xA18);
    if (temp_4_3 != 0) {
        func_004BD8B8(temp_4_3);
        M2C_FIELD(arg0, s32 *, 0xA18) = 0;
    }
    temp_4_4 = M2C_FIELD(arg0, s32 *, 0x950);
    if (temp_4_4 != 0) {
        func_004BD898(temp_4_4);
        M2C_FIELD(arg0, s32 *, 0x950) = 0;
    }
    temp_4_5 = M2C_FIELD(arg0, s32 *, 0x954);
    if (temp_4_5 != 0) {
        func_004BD898(temp_4_5);
        M2C_FIELD(arg0, s32 *, 0x954) = 0;
    }
    temp_4_6 = M2C_FIELD(arg0, s32 *, 0x8F0);
    if (temp_4_6 != 0) {
        func_004BD898(temp_4_6);
        M2C_FIELD(arg0, s32 *, 0x8F0) = 0;
    }
    temp_4_7 = M2C_FIELD(arg0, s32 *, 0x8F4);
    if (temp_4_7 != 0) {
        func_004BD898(temp_4_7);
        M2C_FIELD(arg0, s32 *, 0x8F4) = 0;
    }
    temp_4_8 = M2C_FIELD(arg0, s32 *, 0x864);
    if (temp_4_8 != 0) {
        func_004BD898(temp_4_8);
        M2C_FIELD(arg0, s32 *, 0x864) = 0;
    }
    temp_4_9 = M2C_FIELD(arg0, s32 *, 0xE54);
    if (temp_4_9 != 0) {
        func_004BD8B8(temp_4_9);
        M2C_FIELD(arg0, s32 *, 0xE54) = 0;
    }
    temp_4_10 = M2C_FIELD(arg0, s32 *, 0xE54);
    temp_18 = arg0 + 0xA50;
    if (temp_4_10 != 0) {
        func_004BD8B8(temp_4_10);
    }
    temp_16 = arg0 + 0xC70;
    if (temp_18 != NULL) {
        if (temp_18 != temp_16) {
            var_16 = temp_16 - 0x110;
            do {
                func_0035C5D0(var_16, 0);
                var_16 -= 0x110;
            } while (temp_18 != var_16);
        }
    }
    func_0022EA30(arg0, arg1);
}
