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
M2C_UNK func_004C742C(); /* extern */
s32 func_004D9D58();                 /* extern */
s32 func_004D9FE8();                             /* extern */
M2C_UNK func_004DA610(); /* extern */
extern M2C_UNK D_0060BE78;
extern M2C_UNK D_0060BE80;

s32 func_00406068(void *arg0) {
    s32 sp100;
    s8 sp104;
    s32 sp108;
    s32 sp10C;
    s32 sp110;
    s16 sp114;
    s16 sp116;
    s32 sp138;
    s32 sp13C;
    s32 sp140;
    s32 sp144;
    s16 temp_7;
    s32 temp_11;
    s32 temp_2;
    s32 temp_8;
    s32 var_14;
    s32 var_3;
    s64 temp_2_2;
    s64 temp_5;
    u16 *var_13;
    u16 temp_10;
    u16 temp_2_4;
    u16 temp_9;
    void *temp_2_3;
    void *temp_3;
    void *temp_3_2;

    func_004C742C(m2c_sp, M2C_FIELD(&D_0060BE78, M2C_UNK **, 0), M2C_FIELD(&D_0060BE78, u8 *, 6), M2C_FIELD(&D_0060BE78, M2C_UNK **, 0), M2C_FIELD(&D_0060BE78, u16 *, 4), M2C_FIELD(&D_0060BE78, u8 *, 6));
    func_004C742C(m2c_sp, &D_0060BE80);
    temp_2 = func_004D9D58(m2c_sp, 0x602);
    if (temp_2 >= 0) {
        temp_2_2 = M2C_FIELD(arg0, s64 *, 0x70);
        var_14 = 0;
        var_13 = arg0 + 0x1E;
        temp_7 = ((s64) (temp_2_2 << 8) >> 0x20) & 7;
        temp_8 = M2C_FIELD(arg0, s32 *, 8);
        temp_11 = M2C_FIELD(arg0, s32 *, 0x14);
        temp_9 = M2C_FIELD(arg0, u16 *, 0x6E);
        temp_10 = M2C_FIELD(arg0, u16 *, 0x6A);
        sp100 = temp_8;
        sp104 = ((s32) M2C_FIELD(arg0, s32 *, 0x4C) >> 0x13) & 1;
        sp144 = ((s64) (temp_2_2 << 0x19) >> 0x20) & 1;
        sp108 = temp_11;
        sp10C = (s32) M2C_FIELD(arg0, u16 *, 0x6C);
        sp110 = (s32) temp_9;
        sp116 = ((s64) (temp_2_2 << 0xA) >> 0x20) & 3;
        sp138 = (s32) temp_10;
        sp13C = ((s32) M2C_FIELD(arg0, s64 *, 0x70) & 0x7F) * temp_7;
        sp140 = ((s64) (temp_2_2 * 8) >> 0x20) & 1;
        sp114 = temp_7;
        do {
            temp_3 = arg0 + (var_14 * 0x10);
            temp_3_2 = m2c_sp + (var_14 * 4);
            M2C_FIELD(temp_3_2, s32 *, 0x118) = (s32) M2C_FIELD(temp_3, s32 *, 0x20);
            temp_2_3 = m2c_sp + (var_14 * 2);
            M2C_FIELD(temp_3_2, s32 *, 0x124) = (s32) M2C_FIELD(temp_3, s32 *, 0x24);
            var_14 += 1;
            M2C_FIELD(temp_2_3, u16 *, 0x130) = (u16) *var_13;
            var_13 += 0x10;
        } while (var_14 < 3);
        func_004DA610(temp_2, &sp100, 0x48, temp_7, temp_8, temp_9, temp_10, temp_11);
        if (sp13C != 0) {
            func_004DA610(temp_2, M2C_FIELD(arg0, s32 **, 0x10), sp13C * 0x10);
        }
        temp_2_4 = M2C_FIELD(arg0, u16 *, 0x6A);
        if (temp_2_4 != 0) {
            temp_5 = M2C_FIELD(arg0, s64 *, 0x70);
            var_3 = temp_2_4 * 0x10;
            if (temp_5 & 0xC00000) {
                var_3 = temp_2_4 * 0x14;
            }
            func_004DA610(temp_2, M2C_FIELD(arg0, s32 **, 0x28), ((u32) (((s64) (temp_5 << 0xA) >> 0x20) & 3) < 2U) ? var_3 : (var_3 + temp_2_4));
        }
        return func_004D9FE8();
    }
    return 0;
}
