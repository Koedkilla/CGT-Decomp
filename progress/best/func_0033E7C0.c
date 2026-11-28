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

M2C_UNK func_00549D58(s32);                         /* extern */
extern s32 D_00560E28;
extern s32 D_00560E2C;
extern s32 D_00560E30;
extern M2C_UNK D_00603718;

void *func_0033E7C0(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 var_8;
    void *temp_4;
    void *var_3;

    func_00549D58(arg0 + 0xA0);
    func_00549D58(arg0 + 0x140);
    D_00560E28 = arg1;
    D_00560E2C = arg2;
    D_00560E30 = arg3;
    var_8 = 0;
    M2C_ERROR(/* unknown instruction: ldl $v1, 0x7($a3) */);
    M2C_ERROR(/* unknown instruction: ldr $v1, ($a3) */);
    M2C_ERROR(/* unknown instruction: sdl $v1, 0xb($s3) */);
    M2C_ERROR(/* unknown instruction: sdr $v1, 0x4($s3) */);
    M2C_FIELD(arg0, s32 *, 0xC) = (s32) M2C_FIELD(&D_00603718, s32 *, 8);
    M2C_FIELD(arg0, s32 *, 0x1E4) = 0;
    M2C_FIELD(arg0, s32 *, 0x48) = -1;
    M2C_FIELD(arg0, s32 *, 0x1E8) = 0;
    M2C_FIELD(arg0, s32 *, 0x1E0) = 0;
    M2C_FIELD(arg0, s32 *, 0x44) = -1;
    M2C_FIELD(arg0, s64 *, 0x90) = (s64) (M2C_FIELD(arg0, s64 *, 0x90) & ~1 & ~2 & ~0x40 & ~4);
    M2C_FIELD(arg0, s32 *, 0x4C) = 0;
    var_3 = arg0;
    do {
        M2C_FIELD(var_3, s8 *, 0x1EC) = 0xFF;
        var_8 += 1;
        M2C_FIELD(var_3, s8 *, 0x1EE) = 0xFF;
        var_3 = arg0 + var_8;
    } while (var_8 < 2);
    M2C_FIELD(arg0, s64 *, 0x90) = (s64) ((M2C_FIELD(arg0, s64 *, 0x90) & ~0x20) | 8 | 0x10);
    temp_4 = arg0 + 0x1F0;
    M2C_FIELD(arg0, f32 *, 0x94) = 100.0f;
    M2C_FIELD(arg0, s32 *, 0) = -1;
    M2C_FIELD(arg0, s64 *, 0x90) = (s64) (M2C_FIELD(arg0, s64 *, 0x90) & ~0x80);
    M2C_FIELD(temp_4, s8 *, 3) = 0x3F;
    M2C_FIELD(temp_4, s8 *, 1) = -1;
    M2C_FIELD(temp_4, s8 *, 2) = 0x7F;
    M2C_FIELD(arg0, s8 *, 0x1F0) = -0x41;
    return arg0;
}
