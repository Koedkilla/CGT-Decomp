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
s32 func_001C35C8();                          /* extern */
M2C_UNK func_002109A0();                      /* extern */
s32 func_0022E7A0();                          /* extern */
s32 func_0022E888();                          /* extern */
f32 func_004C34A8();                      /* extern */
M2C_UNK func_00548A68();              /* extern */
extern void *D_0055F988;
extern M2C_UNK D_00636278;

void func_001C6620(void *arg0, void *arg1) {
    s128 sp0;
    s128 sp10;
    void *temp_16;
    void *temp_4;
    void *temp_4_2;

    if (arg1 != NULL) {
        temp_4 = M2C_FIELD(arg0, void **, 0x2C);
        if (!(((s64) (M2C_FIELD(temp_4, s64 *, 0xB8) << 0x1A) >> 0x20) & 0xF)) {
            sp0 = M2C_FIELD(temp_4, s128 *, 0x110);
        } else {
            func_00548A68(temp_4, m2c_sp);
        }
        if (((u32) (M2C_FIELD(arg1, s32 *, 4) - 3) < 2U) && (temp_16 = M2C_FIELD(arg1, void **, 0), (M2C_FIELD(temp_16, s32 *, 0) == 1)) && (M2C_FIELD(temp_16, s32 *, 0x480) != 0) && (*(M2C_FIELD(arg0, u8 *, 0x11) + &D_00636278) == 0) && (func_0022E888(arg0) != 0) && (func_0022E7A0(temp_16) != 0) && (((u64) M2C_FIELD(arg0, u64 *, 0x1378) >> 0x1A) & 0xFF & 1) && (((u64) M2C_FIELD(temp_16, u64 *, 0x1378) >> 0x1A) & 0xFF & 1) && ((u32) (M2C_FIELD(arg0, s32 *, 0xE4C) + 0x1388) < (u32) M2C_FIELD(D_0055F988, u32 *, 0x14)) && (func_001C35C8(arg0) != 0)) {
            temp_4_2 = M2C_FIELD(temp_16, void **, 0x2C);
            if (!(((s64) (M2C_FIELD(temp_4_2, s64 *, 0xB8) << 0x1A) >> 0x20) & 0xF)) {
                sp10 = M2C_FIELD(temp_4_2, s128 *, 0x110);
            } else {
                func_00548A68(temp_4_2, &sp10);
            }
            if (func_004C34A8(sp0, sp10) < 90000.0f) {
                func_002109A0(arg0);
            }
        }
    }
}
