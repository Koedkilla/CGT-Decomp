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

M2C_UNK func_0010A420(void *, u32);                 /* extern */
M2C_UNK func_0010D638(void *, s32, M2C_UNK);        /* extern */
M2C_UNK func_0010D6A8(void *, M2C_UNK, M2C_UNK);    /* extern */

void func_00113470(s32 arg0, s32 arg1, s32 arg2) {
    s32 *var_16;
    s32 temp_16;
    s32 var_5;
    u32 temp_3;
    u32 temp_4;
    void *temp_17;

    temp_17 = arg2 + ((arg1 * 0xE90) + 0x470);
    func_0010A420(temp_17, M2C_FIELD(temp_17, u32 *, 0x44));
    temp_4 = M2C_FIELD(temp_17, u32 *, 0x44);
    temp_16 = M2C_FIELD((arg0 + (arg1 * 0x18)), s32 *, 0x10);
    if (((u32) (temp_4 - 4) < 2U) || (temp_4 == 2) || (temp_4 == 1)) {
        if (temp_16 & 4) {
            M2C_FIELD(temp_17, u8 *, 0x52) = (u8) (M2C_FIELD(temp_17, u8 *, 0x52) | 4);
            func_0010D638(temp_17, 0xB, 2);
        } else {
            M2C_FIELD(temp_17, u8 *, 0x52) = (u8) (M2C_FIELD(temp_17, u8 *, 0x52) & 0xFB);
            func_0010D6A8(temp_17, 0xB, 2);
        }
    }
    temp_3 = M2C_FIELD(temp_17, u32 *, 0x44);
    if ((temp_3 >= 2U) && (temp_3 != 0x11) && (temp_3 != 4) && (temp_3 != 0xF) && (temp_3 != 0x10) && (temp_3 != 3)) {
        if (temp_16 & 2) {
            M2C_FIELD(temp_17, u8 *, 0x52) = (u8) (M2C_FIELD(temp_17, u8 *, 0x52) | 2);
            func_0010D638(temp_17, 1, 2);
        } else {
            M2C_FIELD(temp_17, u8 *, 0x52) = (u8) (M2C_FIELD(temp_17, u8 *, 0x52) & 0xFD);
            func_0010D6A8(temp_17, 1, 2);
        }
    }
    func_0010D6A8(temp_17, 1, 4);
    func_0010D6A8(temp_17, 2, 4);
    func_0010D6A8(temp_17, 3, 4);
    func_0010D6A8(temp_17, 4, 4);
    func_0010D6A8(temp_17, 5, 4);
    func_0010D6A8(temp_17, 6, 4);
    func_0010D6A8(temp_17, 7, 4);
    func_0010D6A8(temp_17, 8, 4);
    func_0010D6A8(temp_17, 9, 4);
    func_0010D6A8(temp_17, 0xA, 4);
    func_0010D6A8(temp_17, 0xB, 4);
    func_0010D6A8(temp_17, 0xC, 4);
    func_0010D6A8(temp_17, 0xD, 4);
    var_16 = M2C_FIELD(((arg1 * 0x18) + arg0), s32 **, 0x14);
    if ((var_16 != NULL) && (*var_16 != 0)) {
        var_5 = *var_16;
loop_19:
        var_16 += 4;
        func_0010D638(temp_17, var_5, 4);
        if (*var_16 != 0) {
            var_5 = *var_16;
            goto loop_19;
        }
    }
}
