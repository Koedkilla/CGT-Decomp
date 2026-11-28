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

M2C_UNK func_003EA6E8(s32, s32, M2C_UNK, s32 *);    /* extern */
extern s32 D_0055F930;

void func_004132D0(void *arg0) {
    s32 var_18;
    u8 *var_17;
    u8 temp_2;
    u8 var_3;
    void *temp_3;

    var_17 = arg0 + 0x14;
    var_18 = 0;
    if (M2C_FIELD(arg0, s32 *, 0xC) > 0) {
        var_3 = M2C_FIELD(arg0, u8 *, 0x14);
loop_2:
        var_18 += 1;
        temp_3 = (var_3 * 0x150) + M2C_FIELD(arg0, s32 *, 8);
        M2C_FIELD(temp_3, s32 *, 4) = (s32) (M2C_FIELD(temp_3, s32 *, 4) & 0xFFBFFFF7);
        temp_2 = *var_17;
        var_17 += 1;
        func_003EA6E8(D_0055F930, (M2C_FIELD(arg0, u8 *, 0x10) + temp_2) & 0xFF, 0, &D_0055F930);
        if (var_18 < M2C_FIELD(arg0, s32 *, 0xC)) {
            var_3 = *var_17;
            goto loop_2;
        }
    }
    M2C_FIELD(arg0, s32 *, 0xA4) = 0;
    M2C_FIELD(arg0, s8 *, 0x22) = 0xFF;
    M2C_FIELD(arg0, s8 *, 0x1C) = 0xFF;
    M2C_FIELD(arg0, s8 *, 0x1D) = 0xFF;
    M2C_FIELD(arg0, s8 *, 0x1E) = 0xFF;
    M2C_FIELD(arg0, s8 *, 0x1F) = 0xFF;
    M2C_FIELD(arg0, s8 *, 0x20) = 0xFF;
    M2C_FIELD(arg0, s8 *, 0x21) = 0xFF;
    M2C_FIELD(arg0, s32 *, 0x24) = 0;
    M2C_FIELD(arg0, s32 *, 0x28) = 0;
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
}
