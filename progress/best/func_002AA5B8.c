/* machine draft (m2c), tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
/* M2C_S128: m2c spells 128-bit loads/stores (lq/sq) as s128; without a 128-bit type those drafts never compile */
#if defined(__GNUC__) && defined(__mips__)
typedef int s128 __attribute__((mode(TI)));
typedef unsigned int u128 __attribute__((mode(TI)));
#else
typedef struct { long long lo, hi; } s128;
typedef struct { unsigned long long lo, hi; } u128;
#endif
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

static s32 m2c_sp[64];
M2C_UNK func_002A7728(); /* extern */
s32 func_002C8D68();               /* extern */

void func_002AA5B8(void *arg0) {
    s32 temp_5;
    s32 temp_8;
    s32 temp_8_10;
    s32 temp_8_11;
    s32 temp_8_12;
    s32 temp_8_13;
    s32 temp_8_2;
    s32 temp_8_3;
    s32 temp_8_4;
    s32 temp_8_5;
    s32 temp_8_6;
    s32 temp_8_7;
    s32 temp_8_8;
    s32 temp_8_9;
    s32 temp_9;
    s32 var_2;
    s32 var_2_2;
    s32 var_2_3;
    s32 var_8;
    s8 var_2_4;
    u16 temp_5_2;
    u32 temp_3;
    u8 temp_2;

    temp_9 = M2C_FIELD(arg0, s32 *, 0x270);
    var_8 = 0;
    if (temp_9 & 0x20) {
        temp_5 = M2C_FIELD(arg0, s32 *, 0x274);
        if (temp_5 == 0) {
            M2C_FIELD(arg0, s32 *, 0x274) = func_002C8D68(temp_5, 0, temp_9);
        }
        var_8 = 6;
    }
    if (M2C_FIELD(arg0, s32 *, 0x270) & 2) {
        temp_8 = var_8 + 1;
        *(m2c_sp + var_8) = 1;
        temp_8_2 = temp_8 + 1;
        *(m2c_sp + temp_8) = 4;
        temp_8_3 = temp_8_2 + 1;
        *(m2c_sp + temp_8_2) = (s8) ((u32) M2C_FIELD(arg0, u32 *, 0x278) >> 8);
        var_8 = temp_8_3 + 1;
        *(m2c_sp + temp_8_3) = (u8) M2C_FIELD(arg0, u32 *, 0x278);
    }
    var_2 = M2C_FIELD(arg0, s32 *, 0x270) & 0x80;
    if (M2C_FIELD(arg0, s32 *, 0x270) & 4) {
        var_2 = M2C_FIELD(arg0, s32 *, 0x270) & 0x80;
        if (!(M2C_FIELD(arg0, s32 *, 0x12C) & 0x20)) {
            temp_3 = M2C_FIELD(arg0, u32 *, 0x280);
            temp_8_4 = var_8 + 1;
            *(m2c_sp + var_8) = 2;
            temp_8_5 = temp_8_4 + 1;
            *(m2c_sp + temp_8_4) = 6;
            temp_8_6 = temp_8_5 + 1;
            *(m2c_sp + temp_8_5) = (s8) (temp_3 >> 0x18);
            temp_8_7 = temp_8_6 + 1;
            *(m2c_sp + temp_8_6) = (s8) (temp_3 >> 0x10);
            temp_8_8 = temp_8_7 + 1;
            *(m2c_sp + temp_8_7) = (s8) (temp_3 >> 8);
            var_8 = temp_8_8 + 1;
            *(m2c_sp + temp_8_8) = (u8) M2C_FIELD(arg0, u32 *, 0x280);
            var_2 = M2C_FIELD(arg0, s32 *, 0x270) & 0x80;
        }
    }
    var_2_2 = M2C_FIELD(arg0, s32 *, 0x270) & 0x100;
    if (var_2 != 0) {
        var_2_2 = M2C_FIELD(arg0, s32 *, 0x270) & 0x100;
        if (!(M2C_FIELD(arg0, s32 *, 0x12C) & 0x20)) {
            temp_8_9 = var_8 + 1;
            *(m2c_sp + var_8) = 7;
            *(m2c_sp + temp_8_9) = 2;
            var_8 = temp_8_9 + 1;
            var_2_2 = M2C_FIELD(arg0, s32 *, 0x270) & 0x100;
        }
    }
    var_2_3 = M2C_FIELD(arg0, s32 *, 0x270) & 8;
    if (var_2_2 != 0) {
        var_2_3 = M2C_FIELD(arg0, s32 *, 0x270) & 8;
        if (!(M2C_FIELD(arg0, s32 *, 0x12C) & 0x20)) {
            temp_8_10 = var_8 + 1;
            *(m2c_sp + var_8) = 8;
            *(m2c_sp + temp_8_10) = 2;
            var_8 = temp_8_10 + 1;
            var_2_3 = M2C_FIELD(arg0, s32 *, 0x270) & 8;
        }
    }
    if (var_2_3 != 0) {
        temp_8_11 = var_8 + 1;
        temp_5_2 = M2C_FIELD(arg0, u16 *, 0x423C);
        *(m2c_sp + var_8) = 3;
        temp_8_12 = temp_8_11 + 1;
        if (temp_5_2 == 0xC223) {
            var_2_4 = 5;
        } else {
            var_2_4 = 4;
        }
        *(m2c_sp + temp_8_11) = var_2_4;
        temp_8_13 = temp_8_12 + 1;
        *(m2c_sp + temp_8_12) = (s8) (temp_5_2 >> 8);
        *(m2c_sp + temp_8_13) = (s8) temp_5_2;
        var_8 = temp_8_13 + 1;
        if (temp_5_2 == 0xC223) {
            *(m2c_sp + var_8) = 5;
            var_8 += 1;
        }
    }
    temp_2 = M2C_FIELD(arg0, s32 *, 0x138) + 1;
    M2C_FIELD(arg0, u8 *, 0x178) = temp_2;
    M2C_FIELD(arg0, s32 *, 0x138) = (s32) temp_2;
    func_002A7728(arg0, 0xC021, 1, M2C_FIELD(arg0, u8 *, 0x178), var_8 & 0xFFFF, m2c_sp);
}
