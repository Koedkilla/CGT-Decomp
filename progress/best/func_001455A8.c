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

M2C_UNK func_0014DC20(); /* extern */
u8 func_001568E8(); /* extern */
extern void *D_00552050;
extern void *D_0055F988;

void func_001455A8(void *arg0) {
    u32 var_2;
    u8 temp_2_2;
    u8 temp_2_3;
    u8 temp_3;
    void *temp_2;

    temp_2 = M2C_FIELD(arg0, void **, 0x3E0);
    if ((temp_2 != NULL) && (M2C_FIELD(temp_2, f32 *, 0x180) == 0.0f)) {
        func_0014DC20((u32) ((u32) M2C_FIELD(D_0055F988, u32 *, 0x14) % 500U) < 0xFAU);
        return;
    }
    if (M2C_FIELD(D_00552050, s32 *, 0x4048) == 1) {
        M2C_FIELD(D_00552050, s32 *, 0x4048) = 0;
        M2C_FIELD(arg0, u32 *, 0x544) = (u32) M2C_FIELD(D_0055F988, u32 *, 0x14);
        return;
    }
    if ((u32) M2C_FIELD(arg0, u32 *, 0x544) < (u32) M2C_FIELD(D_0055F988, u32 *, 0x14)) {
        temp_3 = M2C_FIELD(arg0, u8 *, 0x548);
        if (temp_3 != 0) {
            temp_2_2 = temp_3 - 1;
            if ((((u64) M2C_FIELD(arg0, u64 *, 0x620) >> 0x23) & 0xFF & 1) == 1) {
                func_0014DC20((s32) arg0, 0, D_00552050, 1);
                goto block_15;
            }
            M2C_FIELD(arg0, u8 *, 0x548) = temp_2_2;
            if (temp_2_2 & 0xFF) {
                func_0014DC20((s32) arg0, 1, D_00552050, 1);
                goto block_15;
            }
            goto block_17;
        }
        temp_2_3 = func_001568E8(D_00552050, &D_0055F988, D_00552050, 1);
        M2C_FIELD(arg0, u8 *, 0x548) = temp_2_3;
        if (temp_2_3 & 0xFF) {
            func_0014DC20((s32) arg0, 1);
block_15:
            if (M2C_FIELD(arg0, u8 *, 0x548) != 0) {
                var_2 = M2C_FIELD(D_0055F988, u32 *, 0x14) + 0x1F4;
            } else {
                goto block_17;
            }
        } else {
block_17:
            var_2 = M2C_FIELD(D_0055F988, u32 *, 0x14) + 0x2710;
        }
        M2C_FIELD(arg0, u32 *, 0x544) = var_2;
    }
}
