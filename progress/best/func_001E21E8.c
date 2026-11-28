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
s32 func_001144C0();                     /* extern */
M2C_UNK func_001EFDD8();                      /* extern */
M2C_UNK func_001FBD40();                      /* extern */
M2C_UNK func_0022C4F0();             /* extern */
extern void *D_00551AC8;
extern s32 D_005544B8;
extern s8 D_0055F920;
extern void *D_0055F988;

void func_001E21E8(void *arg0) {
    f32 temp_f0;
    s32 temp_3_3;
    s32 temp_3_5;
    s32 var_3_2;
    s8 temp_3_4;
    u64 temp_3;
    u64 temp_4;
    u64 var_3;
    u8 temp_2;
    void *temp_3_2;
    void *temp_5;

    temp_3 = M2C_FIELD(arg0, u64 *, 0x1378);
    temp_4 = temp_3 >> 0x3F;
    if (temp_4 == 1) {
        temp_5 = M2C_FIELD(arg0, void **, 0x480);
        var_3 = 0;
        M2C_FIELD(arg0, u64 *, 0x1378) = (u64) (temp_3 & (-1U >> 1));
        if (temp_5 != NULL) {
            var_3 = ((M2C_FIELD(temp_5, s32 *, 0x3E8) ^ 2) == 0) ? 0U : temp_4;
        }
        if (var_3 != temp_4) {
            if (M2C_FIELD(arg0, s32 *, 0x248) & 0x80) {
                var_3_2 = D_005544B8 | 1;
            } else {
                var_3_2 = D_005544B8;
            }
            if (((var_3_2 != 0) != 1) && (((u32) M2C_FIELD(D_0055F988, u32 *, 0x14) < (u32) M2C_FIELD(arg0, u32 *, 0x1178)) != 1) && (((M2C_FIELD(arg0, u8 *, 0x11) != D_0055F920) != 1) || ((func_001144C0(arg0, M2C_FIELD(arg0, s32 *, 0x720)) != 1) && (M2C_FIELD(arg0, s32 *, 0x440) != 7)))) {
                func_001EFDD8(arg0);
                temp_3_2 = M2C_FIELD(arg0, void **, 0x4C);
                if ((M2C_FIELD(temp_3_2, s32 (**)(void *), 0xDC)(arg0 + M2C_FIELD(temp_3_2, s16 *, 0xD8)) == 1) || ((temp_3_3 = ((u64) M2C_FIELD(arg0, u64 *, 0x1378) >> 0x32) & 0xFF & 1, (temp_3_3 == 1)) && ((((s32) M2C_FIELD(arg0, s32 *, 0x10A0) >> 6) & 1) == temp_3_3) && (M2C_FIELD(arg0, s16 *, 0x8F8) != 0x6C))) {
                    func_001FBD40(arg0);
                }
                temp_3_4 = D_0055F920;
                if ((M2C_FIELD(arg0, s32 *, 0x29C) == 2) && (M2C_FIELD(arg0, u8 *, 0x11) != D_0055F920)) {
                    temp_f0 = M2C_FIELD(arg0, f32 *, 0xD60) + 4.0f;
                    M2C_FIELD(arg0, f32 *, 0xD60) = temp_f0;
                    if (temp_f0 > 4.0f) {
                        M2C_FIELD(arg0, f32 *, 0xD60) = 4.0f;
                    }
                    func_0022C4F0(arg0, 3);
                    func_001FBD40(arg0);
                    if (D_00551AC8 != NULL) {
                        M2C_FIELD(D_00551AC8, M2C_UNK (**)(M2C_UNK, void *, s32), 0xC)(0x65, m2c_sp, M2C_FIELD(arg0, s32 *, 4));
                    }
                }
                temp_2 = M2C_FIELD(arg0, u8 *, 0x11);
                if ((temp_2 ^ temp_3_4) == 0) {
                    temp_3_5 = ((u64) M2C_FIELD(arg0, u64 *, 0x1378) >> 0x1A) & 0xFF & 1;
                    if ((temp_3_5 == (temp_2 == temp_3_4)) && ((u32) (M2C_FIELD(arg0, s32 *, 0x784) - 2) < 2U)) {
                        M2C_FIELD(arg0, s32 *, 0x78C) = temp_3_5;
                    }
                }
            }
        }
    }
}
