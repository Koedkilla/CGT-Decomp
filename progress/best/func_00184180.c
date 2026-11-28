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
M2C_UNK func_0015D648();        /* extern */
s32 func_00181698();                             /* extern */
s32 func_00181880();                                /* extern */
M2C_UNK func_00181980(); /* extern */
M2C_UNK func_00184208();                            /* extern */
M2C_UNK func_00184334();                 /* extern */
M2C_UNK func_00184860();             /* extern */
M2C_UNK func_001AA060();       /* extern */
M2C_UNK ovl_netgui_a_func_0015DAF0();    /* extern */
extern void *D_00551AC8;
extern void *D_00552050;
extern void *D_005520A4;
extern s32 D_00552E58;
extern void *D_0055F9CC;

void func_00184180(void *arg0, u32 arg1) {
    u32 sp4;
    s32 temp_16;
    s32 temp_2;
    s32 temp_2_2;
    s32 temp_3;
    s32 var_4;
    u32 var_5;
    void *temp_2_3;

    var_5 = arg1;
    temp_3 = M2C_FIELD(arg0, s32 *, 0x64);
    if (temp_3 != 0) {
        var_4 = var_5 * 0x78;
        if (M2C_FIELD((var_4 + temp_3), s32 *, 0x18) == 0) {
            temp_2 = func_00181698(var_4);
            if ((temp_2 == 1) && (func_00181880() == temp_2)) {
                func_00181980(0x5F, m2c_sp, 4, 1, 0, var_5);
                temp_2_2 = M2C_FIELD(((var_5 * 0x78) + M2C_FIELD(arg0, s32 *, 0x64)), s32 *, 0x14);
                if (temp_2_2 != -1) {
                    func_001AA060(temp_2_2, 0x1F40, 0x3E8);
                    if (M2C_FIELD(D_005520A4, s32 *, 0xA8) == 0) {
                        temp_2_3 = M2C_FIELD(D_0055F9CC, void **, 0x4978);
                        M2C_FIELD(temp_2_3, M2C_UNK (**)(void *, s32, M2C_UNK, M2C_UNK, void *), 0xF4)(D_0055F9CC + M2C_FIELD(temp_2_3, s16 *, 0xF0), D_00552E58, 0xCD4, 0, D_0055F9CC);
                    }
                }
                temp_16 = var_5 * 0x78;
                M2C_FIELD(D_00552050, s32 *, 0x4048) = 1;
                M2C_FIELD((temp_16 + M2C_FIELD(arg0, s32 *, 0x64)), s32 *, 0x18) = 1;
                if (D_00551AC8 != NULL) {
                    sp4 = var_5;
                    M2C_FIELD(D_00551AC8, M2C_UNK (**)(M2C_UNK, u32 *), 0xC)(0x5F, &sp4);
                }
                if (M2C_FIELD((temp_16 + M2C_FIELD(arg0, s32 *, 0x64)), s8 *, 0x50) != -1) {
                    ovl_netgui_a_func_0015DAF0(arg0, var_5);
                    if (M2C_FIELD((temp_16 + M2C_FIELD(arg0, s32 *, 0x64)), s32 *, 0x2C) == 1) {
                        func_0015D648(arg0, var_5, 1);
                    }
                }
                var_5 = M2C_FIELD(((var_5 * 0x78) + M2C_FIELD(arg0, s32 *, 0x64)), u32 *, 8);
                var_4 = (s32) arg0;
                if (var_5 >= 3U) {
                    if (var_5 == 6) {
                        goto block_17;
                    }
                    /* Duplicate return node #19. Try simplifying control flow for better match */
                    func_00184334((void *) var_4, var_5);
                    return;
                }
block_17:
                func_00184860((void *) var_4, -1);
            } else {
                func_00184208();
            }
        } else {
            func_00184334((void *) var_4, var_5);
        }
    }
}
