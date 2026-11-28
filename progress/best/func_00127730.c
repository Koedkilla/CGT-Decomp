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
M2C_UNK func_00127B30();           /* extern */
M2C_UNK func_00273CC0();                      /* extern */
s32 func_0028C968();                          /* extern */
s32 func_0028C970();                          /* extern */
M2C_UNK func_0028CA10();             /* extern */
M2C_UNK func_0028CA18();              /* extern */
M2C_UNK func_0028CA38();             /* extern */
M2C_UNK func_00380BC8();           /* extern */
u32 func_00382078();    /* extern */
M2C_UNK func_003BC678();    /* extern */
M2C_UNK func_003C14B8();             /* extern */
void *func_003C1C00();               /* extern */
void *func_003CF9F0();                  /* extern */
M2C_UNK func_003D7630();             /* extern */
M2C_UNK func_004C5510();           /* extern */
M2C_UNK func_004C55F0();              /* extern */
extern void *D_005627C8;
extern M2C_UNK D_005EBD10;
extern void *D_006335A0;

void **func_00127730(void *arg0, s32 arg1) {
    M2C_UNK sp10;
    M2C_UNK var_5;
    s32 temp_2_2;
    s32 temp_3_2;
    s32 temp_4;
    s32 var_2_2;
    void **var_2;
    void *temp_16;
    void *temp_2;
    void *temp_2_3;
    void *temp_3;
    void *temp_3_3;
    void *temp_4_2;
    void *temp_4_3;
    void *temp_5;
    void *temp_5_2;
    void *var_4;
    void *var_4_2;

    if (arg1 != 0x15) {
        if (arg1 < 0x16) {
            switch (arg1) {                         /* switch 1; irregular */
            case 4:                                 /* switch 1 */
                if ((M2C_FIELD(arg0, s32 *, 0x8C) != 0) || (var_2 = (void **)1, (M2C_FIELD(arg0, s32 *, 0x64) != 0))) {
                    func_004C5510(m2c_sp, &D_005EBD10);
                    M2C_FIELD(M2C_FIELD(arg0, void **, 0x88), void **, 0x70) = arg0;
                    func_0028CA10(M2C_FIELD(arg0, void **, 0x88), 0xE9);
                    func_0028CA38(M2C_FIELD(arg0, void **, 0x88), 1);
                    func_0028CA18(M2C_FIELD(arg0, void **, 0x88), m2c_sp);
                    temp_3 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x88), void **, 0x6C);
                    var_5 = 0xB21B730A;
                    M2C_FIELD(temp_3, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_3, s32 *, 0x1C) & ~0x400);
                    var_4 = D_006335A0;
                    goto block_38;
                }
                /* Duplicate return node #46. Try simplifying control flow for better match */
                return var_2;
            case 5:                                 /* switch 1 */
                temp_4 = M2C_FIELD(arg0, s32 *, 0x64);
                switch (temp_4) {                   /* switch 3; irregular */
                case 0:                             /* switch 3 */
                    var_4 = D_006335A0;
                    var_5 = 0x4DF44DC5;
                    goto block_37;
                case 1:                             /* switch 3 */
                    func_003BC678(D_006335A0, 0x8E9E69B0, 4);
                    return (void **)1;
                default:                            /* switch 3 */
                    return &D_006335A0;
                }
                break;
            default:                                /* switch 1 */
                return NULL;
            }
        } else if (arg1 != 0x1D) {
            if (arg1 < 0x1E) {
                if (arg1 != 0x16) {
                    return NULL;
                }
                temp_2 = M2C_FIELD(arg0, void **, 0x20);
                M2C_FIELD(temp_2, M2C_UNK (**)(void *, M2C_UNK, void *), 0x64)(arg0 + M2C_FIELD(temp_2, s16 *, 0x60), 0x1F6, arg0);
                return (void **)1;
            }
            if (arg1 != 0x1F8) {
                return NULL;
            }
            if (func_0028C968(M2C_FIELD(arg0, void **, 0x88)) != 1) {
                func_004C55F0(&sp10, func_0028C970(M2C_FIELD(arg0, void **, 0x88)));
                temp_2_2 = M2C_FIELD(arg0, s32 *, 0x64);
                switch (temp_2_2) {                 /* switch 2; irregular */
                case 0:                             /* switch 2 */
                    if ((func_00382078(M2C_FIELD(D_005627C8, s32 *, 0xB0), 0, M2C_FIELD(arg0, s32 *, 0x84), &sp10) >> 0x1F) == 1) {
                        return (void **)1;
                    }
                default:                            /* switch 2 */
block_36:
                    var_4 = D_006335A0;
                    var_5 = 0xD68E3E0E;
block_37:
block_38:
                    func_003BC678(var_4, var_5, 4);
                    return (void **)1;
                case 1:                             /* switch 2 */
                    func_00127B30(arg0, &sp10);
                    goto block_36;
                }
            } else {
                func_003BC678(D_006335A0, 0xD68E3E0E, 4);
                temp_4_2 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x88), void **, 0x6C);
                M2C_FIELD(temp_4_2, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_4_2, s32 *, 0x1C) & ~0x400);
                return (void **)1;
            }
        } else {
            temp_16 = arg0 + 0x24;
            M2C_FIELD(arg0, void **, 0x68) = func_003C1C00(temp_16, 0x9E265636);
            M2C_FIELD(arg0, void **, 0x6C) = func_003C1C00(temp_16, 0xE6544430);
            M2C_FIELD(arg0, void **, 0x70) = func_003C1C00(temp_16, 0x841DFC1F);
            M2C_FIELD(arg0, void **, 0x74) = func_003C1C00(temp_16, 0x89ED3CC5);
            M2C_FIELD(arg0, void **, 0x7C) = func_003C1C00(temp_16, 0x7B7E96AA);
            M2C_FIELD(arg0, void **, 0x80) = func_003C1C00(temp_16, 0x56B51D89);
            temp_5 = M2C_FIELD(arg0, void **, 0x7C);
            M2C_FIELD(temp_5, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_5, s32 *, 0x1C) & 0xFFFF7FFF);
            temp_4_3 = M2C_FIELD(arg0, void **, 0x80);
            M2C_FIELD(temp_4_3, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_4_3, s32 *, 0x1C) & 0xFFFF7FFF);
            var_2 = NULL;
            return var_2;
        }
    } else {
        temp_2_3 = M2C_FIELD(arg0, void **, 0x20);
        M2C_FIELD(arg0, s32 *, 0x8C) = 0;
        M2C_FIELD(temp_2_3, M2C_UNK (**)(void *, M2C_UNK, void *), 0x64)(arg0 + M2C_FIELD(temp_2_3, s16 *, 0x60), 0x1F5, arg0);
        M2C_FIELD(arg0, void **, 0x88) = func_003CF9F0(M2C_FIELD(D_006335A0, s32 *, 0x28), 0xB21B730A);
        func_00273CC0(M2C_FIELD(arg0, void **, 0x68));
        temp_3_2 = M2C_FIELD(arg0, s32 *, 0x64);
        if (temp_3_2 == 0) {
            func_003D7630(M2C_FIELD(arg0, void **, 0x6C), 0x7CE7EAF9);
            func_00380BC8(M2C_FIELD(D_005627C8, s32 *, 0xB0), 0, M2C_FIELD(arg0, s32 *, 0x84));
            temp_5_2 = M2C_FIELD(arg0, void **, 0x7C);
            M2C_FIELD(temp_5_2, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_5_2, s32 *, 0x1C) & 0xFFFF7FFF);
            var_2_2 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x80), s32 *, 0x1C) & 0xFFFF7FFF;
            goto block_19;
        }
        var_4_2 = arg0 + 0x24;
        if (temp_3_2 != 1) {

        } else {
            func_003D7630(M2C_FIELD(arg0, void **, 0x6C), 0x05A8D821);
            temp_3_3 = M2C_FIELD(arg0, void **, 0x7C);
            M2C_FIELD(temp_3_3, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_3_3, s32 *, 0x1C) | 0x8000);
            var_2_2 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x80), s32 *, 0x1C) | 0x8000;
block_19:
            M2C_FIELD(M2C_FIELD(arg0, void **, 0x80), s32 *, 0x1C) = var_2_2;
            var_4_2 = arg0 + 0x24;
        }
        func_003C14B8(var_4_2, 0);
        return (void **)1;
    }
}
