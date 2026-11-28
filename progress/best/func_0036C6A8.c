/* machine draft (m2c) for ee-gcc-2.95.3 -Os -G0, tried by autopilot */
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

M2C_UNK func_0036BC50(M2C_UNK);                     /* extern */
void *func_0036DFF8(s32, M2C_UNK, u8);              /* extern */
M2C_UNK func_0036E068(void *, void *);              /* extern */
s32 func_00372660(void *, M2C_UNK, void *, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_004D6148(M2C_UNK);                     /* extern */
extern u8 D_005623E8;

void func_0036C6A8(void *arg0, s32 arg1) {
    s32 temp_17;
    s32 var_21;
    u32 var_19;
    void *temp_2;

    var_21 = 1;
    var_19 = 0;
    func_0036BC50(0xA);
loop_1:
    temp_2 = func_0036DFF8(M2C_FIELD(arg0, void **, 0x11C) + 0x238, 0xB, D_005623E8);
    M2C_FIELD(temp_2, s32 *, 8) = 2;
    M2C_FIELD(temp_2, s32 *, 0xC) = arg1;
    M2C_FIELD(temp_2, u8 *, 2) = (u8) (M2C_FIELD(temp_2, u8 *, 2) | 1);
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x11C), s32 *, 0x3224) = 0x2BF20;
    temp_17 = func_00372660(M2C_FIELD(arg0, void **, 0x11C), 0, temp_2, 0x10, 1, 0, 0);
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x11C), s32 *, 0x3224) = 0x3A98;
    func_0036E068(M2C_FIELD(arg0, void **, 0x11C) + 0x238, temp_2);
    if (temp_17 != 0) {
        var_21 = 0;
        goto block_7;
    }
    var_19 += 1;
    func_004D6148(0x30D40);
    if (var_19 < 0xBU) {
block_7:
        if (var_21 == 1) {
            goto loop_1;
        }
    }
}
