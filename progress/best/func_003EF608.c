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

f32 func_00291EE0(M2C_UNK);                         /* extern */
M2C_UNK func_002961B8(void *);                      /* extern */
M2C_UNK func_003EFE40(void *, void *, M2C_UNK);     /* extern */
M2C_UNK func_003F0180();                            /* extern */
f32 func_00406F48(void *);                          /* extern */
extern void *D_0055F930;
extern void *D_0055F97C;

void func_003EF608(void *arg0, s32 arg1) {
    f32 temp_f20;
    f32 temp_f20_2;
    f32 temp_f20_3;
    f32 temp_f21;
    f32 temp_f22;
    f32 temp_f22_2;
    f32 temp_f23;
    f32 temp_f23_2;
    f32 temp_f24;
    f32 temp_f25;
    f32 temp_f26;
    f32 temp_f27;
    f32 temp_f28;
    f32 temp_f2;
    f32 temp_f2_2;
    f32 temp_f2_3;
    f32 temp_f4;
    f32 var_f25;
    f32 var_f29;
    f32 var_f29_2;
    s32 temp_3;
    void *temp_18;

    temp_18 = arg0 + 0x180;
    func_003F0180();
    var_f25 = 0.0f;
    temp_3 = M2C_FIELD(arg0, s32 *, 0xDE0);
    var_f29 = 1.25f;
    if (temp_3 & 1) {
        var_f29 = 1.4285715f;
    }
    if (temp_3 & 8) {
        var_f25 = (f32) M2C_FIELD(arg0, s32 *, 0x180);
        var_f29 *= 0.5f;
    }
    var_f29_2 = -var_f29;
    if (arg1 != 0) {
        var_f29_2 = -(f32) M2C_FIELD(temp_18, s32 *, 8) / (f32) M2C_FIELD(temp_18, s32 *, 0xC);
    }
    temp_f26 = (f32) M2C_FIELD(temp_18, s32 *, 8) * 0.5f;
    temp_f20 = (f32) M2C_FIELD(temp_18, s32 *, 0xC) * 0.5f;
    temp_f23 = 1.0f / func_00291EE0(0x3F11361F);
    temp_f28 = -temp_f20;
    temp_f2 = M2C_FIELD(temp_18, f32 *, 0x20);
    temp_f22 = M2C_FIELD(temp_18, f32 *, 0x1C);
    temp_f25 = ((var_f25 + 2048.0f) - 320.0f) + temp_f26;
    temp_f22_2 = (temp_f22 - temp_f2) * 0.5f;
    temp_f27 = (temp_f2 + temp_f22) * 0.5f;
    temp_f24 = (2048.0f - ((f32) ((M2C_FIELD(D_0055F930, s32 *, 0x2F4) == 0) ? 0x200 : 0x1C0) * 0.5f)) + temp_f20;
    temp_f20_2 = temp_f20 * temp_f23;
    temp_f23_2 = temp_f26 * temp_f23;
    temp_f21 = func_00406F48(D_0055F97C);
    func_002961B8(arg0 + 0x1F0);
    func_002961B8(arg0 + 0x230);
    func_002961B8(arg0 + 0x270);
    temp_f2_2 = M2C_FIELD(temp_18, f32 *, 0x24);
    temp_f20_3 = temp_f20_2 * var_f29_2;
    M2C_FIELD(arg0, f32 *, 0x1F0) = temp_f23_2;
    M2C_FIELD(arg0, f32 *, 0x204) = temp_f20_3;
    M2C_FIELD(arg0, f32 *, 0x210) = temp_f25;
    M2C_FIELD(arg0, f32 *, 0x214) = temp_f24;
    temp_f4 = 1.0f / (temp_f21 - temp_f2_2);
    M2C_FIELD(arg0, f32 *, 0x230) = (f32) (temp_f23_2 / temp_f26);
    M2C_FIELD(arg0, f32 *, 0x244) = (f32) (temp_f20_3 / temp_f28);
    temp_f2_3 = temp_f21 * (temp_f2_2 * -2.0f) * temp_f4;
    M2C_FIELD(arg0, f32 *, 0x21C) = 1.0f;
    M2C_FIELD(arg0, f32 *, 0x22C) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x228) = (f32) (temp_f22_2 * temp_f2_3);
    M2C_FIELD(arg0, f32 *, 0x218) = (f32) (((M2C_FIELD(temp_18, f32 *, 0x1C) * temp_f21) - (M2C_FIELD(temp_18, f32 *, 0x20) * M2C_FIELD(temp_18, f32 *, 0x24))) * temp_f4);
    M2C_FIELD(arg0, f32 *, 0x26C) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x270) = temp_f26;
    M2C_FIELD(arg0, f32 *, 0x284) = temp_f28;
    M2C_FIELD(arg0, f32 *, 0x298) = temp_f22_2;
    M2C_FIELD(arg0, f32 *, 0x2A0) = temp_f25;
    M2C_FIELD(arg0, f32 *, 0x2A4) = temp_f24;
    M2C_FIELD(arg0, f32 *, 0x2A8) = temp_f27;
    M2C_FIELD(arg0, f32 *, 0x2AC) = 1.0f;
    M2C_FIELD(arg0, f32 *, 0x25C) = 1.0f;
    M2C_FIELD(arg0, f32 *, 0x258) = (f32) ((temp_f21 + M2C_FIELD(temp_18, f32 *, 0x24)) * temp_f4);
    M2C_FIELD(arg0, f32 *, 0x268) = temp_f2_3;
    func_003EFE40(arg0, temp_18, 0);
    M2C_FIELD(arg0, s128 *, 0x2B0) = (s128) M2C_FIELD(D_0055F97C, s128 *, 0x70);
    M2C_FIELD(arg0, s128 *, 0x2C0) = (s128) M2C_FIELD(D_0055F97C, s128 *, 0x80);
    M2C_FIELD(arg0, s128 *, 0x2D0) = (s128) M2C_FIELD(D_0055F97C, s128 *, 0x90);
    M2C_FIELD(arg0, s128 *, 0x2E0) = (s128) M2C_FIELD(D_0055F97C, s128 *, 0xA0);
}
