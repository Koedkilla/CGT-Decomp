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
M2C_UNK func_004C7138();  /* extern */
M2C_UNK func_00505B68();                      /* extern */
M2C_UNK func_00505FE0();           /* extern */
M2C_UNK func_00506E20();  /* extern */
u32 func_0050C2C0();                       /* extern */
M2C_UNK func_0050C338();         /* extern */
M2C_UNK func_0050C388();             /* extern */
M2C_UNK func_00534E30();                      /* extern */
s32 func_00535070();                 /* extern */
extern M2C_UNK D_0057E7E0;
extern M2C_UNK D_0057E860;
extern M2C_UNK D_0057E880;
extern M2C_UNK D_0057E8A0;
extern M2C_UNK D_0057E8C0;

void func_0050F258(void *arg0) {
    M2C_UNK sp10;
    s32 temp_2_3;
    s32 temp_2_4;
    u32 temp_2;
    u32 temp_4;
    u32 temp_5;
    u32 temp_lo;
    u8 temp_2_2;
    void *temp_17;
    void *var_4;

    temp_2 = M2C_FIELD(arg0, u32 *, 0x184) + 1;
    M2C_FIELD(arg0, u32 *, 0x184) = temp_2;
    if (temp_2 >= (u32) M2C_FIELD(arg0, u32 *, 0x170)) {
        if (M2C_FIELD(arg0, u8 *, 0x1C3) != 0) {
            M2C_FIELD(arg0, u32 *, 0x184) = 0U;
            func_00505FE0(M2C_FIELD(arg0, s32 *, 0x188), 0, M2C_FIELD(arg0, s32 *, 0x178) + 1);
loop_3:
            temp_2_2 = M2C_FIELD(arg0, u8 *, 0x1C4) + 1;
            M2C_FIELD(arg0, u8 *, 0x1C4) = temp_2_2;
            if ((u32) (temp_2_2 & 0xFF) < 7U) {
                temp_2_3 = (temp_2_2 & 0xFF) * 4;
                temp_5 = *(temp_2_3 + &D_0057E880);
                temp_lo = (u32) ((M2C_FIELD(arg0, s32 *, 0x168) + temp_5) - (*(temp_2_3 + &D_0057E860) + 1)) / temp_5;
                M2C_FIELD(arg0, u32 *, 0x180) = temp_lo;
                M2C_FIELD(arg0, s32 *, 0x17C) = (s32) (((u32) ((temp_lo * M2C_FIELD(arg0, u8 *, 0x1C9)) + 7) >> 3) + 1);
                if ((M2C_FIELD(arg0, s32 *, 0x110) & 2) || (temp_2_4 = M2C_FIELD(arg0, u8 *, 0x1C4) * 4, temp_4 = *(temp_2_4 + &D_0057E8C0), M2C_FIELD(arg0, u32 *, 0x170) = (u32) ((u32) ((M2C_FIELD(arg0, s32 *, 0x16C) + temp_4) - (*(temp_2_4 + &D_0057E8A0) + 1)) / temp_4), (temp_lo != 0))) {
                    if ((u8) M2C_FIELD(arg0, u8 *, 0x1C4) >= 7U) {
                        goto block_7;
                    }
                } else {
                    goto loop_3;
                }
            } else {
                goto block_7;
            }
        } else {
block_7:
            if (!(M2C_FIELD(arg0, s32 *, 0x10C) & 0x20)) {
                M2C_FIELD(arg0, void **, 0x120) = (void *) m2c_sp;
                M2C_FIELD(arg0, s16 *, 0x124) = 1;
loop_9:
                var_4 = arg0 + 0x114;
                if (M2C_FIELD(arg0, u16 *, 0x118) == 0) {
                    if (M2C_FIELD(arg0, u32 *, 0x1AC) == 0) {
                        do {
                            func_0050C388(arg0, 0);
                            temp_17 = arg0 + 0x1BC;
                            func_00506E20(arg0, &sp10, 4);
                            M2C_FIELD(arg0, u32 *, 0x1AC) = func_0050C2C0(&sp10);
                            func_00505B68(arg0);
                            func_0050C338(arg0, temp_17, 4U);
                            func_004C7138(temp_17, &D_0057E7E0, 4);
                        } while (M2C_FIELD(arg0, u32 *, 0x1AC) == 0);
                    }
                    M2C_FIELD(arg0, u16 *, 0x118) = (u16) M2C_FIELD(arg0, u16 *, 0x150);
                    M2C_FIELD(arg0, void **, 0x114) = (void *) M2C_FIELD(arg0, void **, 0x14C);
                    if ((u32) M2C_FIELD(arg0, u32 *, 0x1AC) < (u32) M2C_FIELD(arg0, u16 *, 0x150)) {
                        M2C_FIELD(arg0, u16 *, 0x118) = (u16) M2C_FIELD(arg0, u32 *, 0x1AC);
                    }
                    func_0050C338(arg0, M2C_FIELD(arg0, void **, 0x14C), M2C_FIELD(arg0, u16 *, 0x118));
                    M2C_FIELD(arg0, u32 *, 0x1AC) = (u32) (M2C_FIELD(arg0, u32 *, 0x1AC) - M2C_FIELD(arg0, u16 *, 0x118));
                    var_4 = arg0 + 0x114;
                }
                if (func_00535070(var_4, 1) != 1) {
                    goto loop_9;
                }
                M2C_FIELD(arg0, s32 *, 0x108) = (s32) (M2C_FIELD(arg0, s32 *, 0x108) | 8);
                M2C_FIELD(arg0, s32 *, 0x10C) = (s32) (M2C_FIELD(arg0, s32 *, 0x10C) | 0x20);
                M2C_FIELD(arg0, s16 *, 0x124) = 0;
            }
            func_00534E30(arg0 + 0x114);
            M2C_FIELD(arg0, s32 *, 0x108) = (s32) (M2C_FIELD(arg0, s32 *, 0x108) | 8);
        }
    }
}
