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
s32 func_00109E48();                       /* extern */
s32 func_00109EC0();                  /* extern */
void *func_003C1C00();                  /* extern */
M2C_UNK func_003CA338();                 /* extern */
M2C_UNK func_003CA398();                 /* extern */
s32 func_003D3430();            /* extern */
M2C_UNK func_003D7790();              /* extern */
M2C_UNK func_004C5DA0();      /* extern */
extern void *D_005627C8;
extern M2C_UNK D_005F9CD0;
extern M2C_UNK D_006236B0;
extern s32 D_006270A0;
extern void *D_006335A0;

void func_00276E70(s32 arg0, u32 arg1) {
    s32 temp_16;
    s32 temp_16_2;
    void *temp_17;
    void *temp_18;
    void *temp_2;
    void *temp_3;

    temp_16 = arg0 + 0x24;
    temp_18 = func_003C1C00(temp_16, 0xD7C051FB);
    temp_17 = func_003C1C00(temp_16, 0x0185C266);
    if (arg1 != 0xEADC05F4) {
        if (M2C_FIELD(D_005627C8, s32 *, 0xCC) != 0) {
            temp_3 = M2C_FIELD(D_005627C8, void **, 0x214);
            func_004C5DA0(m2c_sp, &D_005F9CD0, M2C_FIELD(temp_3, s32 (**)(void *, s32, void *), 0xCC)(D_005627C8 + M2C_FIELD(temp_3, s16 *, 0xC8), D_006270A0, D_005627C8));
            func_003D7790(temp_17, m2c_sp);
            M2C_FIELD(temp_17, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_17, s32 *, 0x1C) | 0x8000);
            temp_16_2 = func_00109EC0(&D_006236B0, func_00109E48(&D_006236B0));
            func_003CA338(temp_18, func_003D3430(M2C_FIELD(D_006335A0, s32 *, 8), 0x3C5C92AE, D_006335A0));
            func_003CA398(temp_18, temp_16_2);
            M2C_FIELD(temp_18, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_18, s32 *, 0x1C) | 0x8000);
        } else {
            M2C_FIELD(temp_18, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_18, s32 *, 0x1C) & 0xFFFF7FFF);
            M2C_FIELD(temp_17, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_17, s32 *, 0x1C) & 0xFFFF7FFF);
        }
    } else {
        M2C_FIELD(temp_17, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_17, s32 *, 0x1C) & 0xFFFF7FFF);
        M2C_FIELD(temp_18, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_18, s32 *, 0x1C) & 0xFFFF7FFF);
    }
    temp_2 = func_003C1C00(arg0 + 0x24, 0x0D1DA4C3);
    if (temp_2 != NULL) {
        if (M2C_FIELD(D_005627C8, s32 *, 0xCC) != 0) {
            if (arg1 != 0x78D89D9D) {
                if (arg1 <= 0x78D89D9DU) {
                    if (arg1 != 0x2AC24A2B) {
                        if (arg1 <= 0x2AC24A2BU) {
                            if (arg1 != 0x26317EE8) {
                                goto block_23;
                            }
                            goto block_22;
                        }
                        if ((arg1 != 0x52E08D96) && (arg1 != 0x68FA3F74)) {
                            goto block_23;
                        }
                        goto block_22;
                    }
                    goto block_22;
                }
                if (arg1 != 0x960EDFB6) {
                    if (arg1 <= 0x960EDFB6U) {
                        if (arg1 != 0x80862421) {
                            goto block_23;
                        }
                        goto block_22;
                    }
                    if ((arg1 == 0xA1E8F5EF) || (arg1 == 0xEC50AB55)) {
                        goto block_22;
                    }
                    goto block_23;
                }
                goto block_22;
            }
block_22:
            M2C_FIELD(temp_2, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_2, s32 *, 0x1C) | 0x8000);
            return;
        }
block_23:
        M2C_FIELD(temp_2, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_2, s32 *, 0x1C) & 0xFFFF7FFF);
    }
}
