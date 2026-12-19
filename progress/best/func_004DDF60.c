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

M2C_UNK func_004D5560(M2C_UNK);                     /* extern */
M2C_UNK func_004DDEF8(M2C_UNK, M2C_UNK *, M2C_UNK); /* extern */
s32 func_004DDF40(s32);                             /* extern */
M2C_UNK func_004DDF50(s32, s32);                    /* extern */
extern M2C_UNK D_0057CFF8;
extern s32 D_0057D370;
extern M2C_UNK D_0057D378;

void func_004DDF60(void) {
    s32 *var_17;
    s32 temp_4;
    s32 var_4;
    u32 var_18;

    var_18 = 3;
    var_17 = &D_0057D378 + 0x18;
    func_004DDF50(M2C_FIELD(&D_0057D378, s32 *, 0), M2C_FIELD(&D_0057D378, s32 *, 4));
    func_004DDEF8(0x80075000, &D_0057CFF8, 0x330);
    func_004D5560(0);
    func_004D5560(2);
    func_004DDF50(M2C_FIELD(&D_0057D378, s32 *, 8), M2C_FIELD(&D_0057D378, s32 *, 0xC));
    func_004DDF50(M2C_FIELD(&D_0057D378, s32 *, 0x10), M2C_FIELD(&D_0057D378, s32 *, 0x14));
    var_4 = M2C_FIELD(&D_0057D378, s32 *, 0x18);
loop_1:
    var_18 += 1;
    temp_4 = *var_17;
    var_17 += 8;
    func_004DDF50(temp_4, func_004DDF40(var_4));
    if (var_18 < 8U) {
        var_4 = *var_17;
        goto loop_1;
    }
    D_0057D370 = func_004DDF40(3);
}
