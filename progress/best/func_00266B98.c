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

extern s32 D_00556440;

void func_00266B98(void *arg0, s32 arg1) {
    s32 *var_3;
    u32 var_5;
    void *temp_2;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;
    void *temp_3_4;
    void *temp_3_5;
    void *temp_3_6;
    void *temp_3_7;
    void *temp_3_8;
    void *temp_3_9;
    void *temp_6;
    void *temp_6_2;
    void *temp_6_3;
    void *temp_6_4;

    D_00556440 = 0;
    temp_6 = arg0 + 0xCC;
    M2C_FIELD(arg0, s32 *, 0xCC) = 0x2948A1EE;
    M2C_FIELD(temp_6, s32 *, 4) = 0;
    M2C_FIELD(temp_6, s32 *, 8) = 0;
    if (arg1 == 1) {
        M2C_FIELD(temp_6, s32 *, 0xC) = 0;
    }
    temp_6_2 = arg0 + 0xDC;
    M2C_FIELD(arg0, s32 *, 0xDC) = 0x0325FDA9;
    M2C_FIELD(temp_6_2, s32 *, 4) = 0;
    M2C_FIELD(temp_6_2, s32 *, 8) = 0;
    if (arg1 == 1) {
        M2C_FIELD(temp_6_2, s32 *, 0xC) = 0;
    }
    temp_6_3 = arg0 + 0xEC;
    M2C_FIELD(arg0, s32 *, 0xEC) = 0x8C748AC2;
    M2C_FIELD(temp_6_3, s32 *, 4) = 0;
    M2C_FIELD(temp_6_3, s32 *, 8) = 0;
    if (arg1 == 1) {
        M2C_FIELD(temp_6_3, s32 *, 0xC) = 0;
    }
    temp_6_4 = arg0 + 0xFC;
    M2C_FIELD(arg0, s32 *, 0xFC) = 0x7652A233;
    M2C_FIELD(temp_6_4, s32 *, 4) = 0;
    M2C_FIELD(temp_6_4, s32 *, 8) = 0;
    if (arg1 == 1) {
        M2C_FIELD(temp_6_4, s32 *, 0xC) = 0;
    }
    temp_3 = arg0 + 0x10C;
    M2C_FIELD(arg0, s32 *, 0x10C) = 0x5C5C3884;
    M2C_FIELD(temp_3, s32 *, 4) = 0;
    M2C_FIELD(temp_3, s32 *, 8) = 0;
    if (arg1 == 1) {
        M2C_FIELD(temp_3, s32 *, 0xC) = 0;
    }
    temp_3_2 = arg0 + 0x11C;
    M2C_FIELD(arg0, s32 *, 0x11C) = 0xA64FA548;
    M2C_FIELD(temp_3_2, s32 *, 4) = 0;
    M2C_FIELD(temp_3_2, s32 *, 8) = 0;
    if (arg1 == 1) {
        M2C_FIELD(temp_3_2, s32 *, 0xC) = 0;
    }
    temp_3_3 = arg0 + 0x12C;
    M2C_FIELD(arg0, s32 *, 0x12C) = 0xFD6C6D41;
    M2C_FIELD(temp_3_3, s32 *, 4) = 0;
    M2C_FIELD(temp_3_3, s32 *, 8) = 0;
    if (arg1 == 1) {
        M2C_FIELD(temp_3_3, s32 *, 0xC) = 0;
    }
    temp_3_4 = arg0 + 0x13C;
    M2C_FIELD(arg0, s32 *, 0x13C) = 0xC79635DE;
    M2C_FIELD(temp_3_4, s32 *, 4) = 0;
    M2C_FIELD(temp_3_4, s32 *, 8) = 0;
    if (arg1 == 1) {
        M2C_FIELD(temp_3_4, s32 *, 0xC) = 0;
    }
    temp_3_5 = arg0 + 0x14C;
    M2C_FIELD(arg0, s32 *, 0x14C) = 0xA468E386;
    M2C_FIELD(temp_3_5, s32 *, 4) = 0;
    M2C_FIELD(temp_3_5, s32 *, 8) = 0;
    if (arg1 == 1) {
        M2C_FIELD(temp_3_5, s32 *, 0xC) = 0;
    }
    temp_3_6 = arg0 + 0x15C;
    M2C_FIELD(arg0, s32 *, 0x15C) = 0x3E6C1DEF;
    M2C_FIELD(temp_3_6, s32 *, 4) = 0;
    M2C_FIELD(temp_3_6, s32 *, 8) = 0;
    if (arg1 == 1) {
        M2C_FIELD(temp_3_6, s32 *, 0xC) = 0;
    }
    temp_3_7 = arg0 + 0x16C;
    M2C_FIELD(arg0, s32 *, 0x16C) = 0x5B439098;
    M2C_FIELD(temp_3_7, s32 *, 4) = 0;
    M2C_FIELD(temp_3_7, s32 *, 8) = 0;
    if (arg1 == 1) {
        M2C_FIELD(temp_3_7, s32 *, 0xC) = 0;
    }
    temp_3_8 = arg0 + 0x18C;
    M2C_FIELD(arg0, s32 *, 0x18C) = 0xE9B45739;
    M2C_FIELD(temp_3_8, s32 *, 4) = 0;
    M2C_FIELD(temp_3_8, s32 *, 8) = 0;
    if (arg1 == 1) {
        M2C_FIELD(temp_3_8, s32 *, 0xC) = 0;
    }
    temp_3_9 = arg0 + 0x19C;
    M2C_FIELD(arg0, s32 *, 0x19C) = 0x08D88F9E;
    M2C_FIELD(temp_3_9, s32 *, 4) = 0;
    M2C_FIELD(temp_3_9, s32 *, 8) = 0;
    if (arg1 == 1) {
        M2C_FIELD(temp_3_9, s32 *, 0xC) = 0;
    }
    temp_2 = arg0 + 0x17C;
    M2C_FIELD(arg0, s32 *, 0x17C) = 0;
    M2C_FIELD(temp_2, s32 *, 4) = 0;
    M2C_FIELD(temp_2, s32 *, 8) = 0;
    if (arg1 == 1) {
        M2C_FIELD(temp_2, s32 *, 0xC) = 0;
        M2C_FIELD(arg0, s32 *, 0x208) = -1;
        return;
    }
    var_3 = arg0 + 0x1B8;
    var_5 = 0;
    M2C_FIELD(arg0, s32 *, 0x208) = (s32) M2C_FIELD(arg0, u8 *, 0x7F);
    do {
        *var_3 = 0;
        var_5 += 1;
        var_3 += 4;
    } while (var_5 < 0xEU);
}
