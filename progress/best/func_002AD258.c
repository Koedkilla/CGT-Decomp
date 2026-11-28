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
M2C_UNK func_0029D7E0(); /* extern */
s32 func_0029DFD0();                             /* extern */
M2C_UNK func_0029F868();           /* extern */
M2C_UNK func_002A0890();  /* extern */
s32 func_002A48C8();                                /* extern */
M2C_UNK func_002A4920();                         /* extern */
M2C_UNK func_002A5CE8();                      /* extern */
M2C_UNK func_002A7728(); /* extern */
M2C_UNK func_002A8FF8();  /* extern */
extern M2C_UNK D_005FC240;
extern M2C_UNK D_005FD250;
extern M2C_UNK D_005FD260;
extern void *D_006350E8;
extern M2C_UNK D_006350F0;

void func_002AD258(void) {
    s32 temp_21;
    s8 temp_3_2;
    u16 temp_4;
    u32 temp_3;
    void *temp_2;
    void *temp_4_2;
    void *var_17;

    temp_21 = func_002A48C8();
    var_17 = D_006350E8;
    if (var_17 != NULL) {
        do {
            if ((M2C_FIELD(var_17, s32 *, 0x12C) & 1) && (M2C_FIELD(var_17, u16 *, 0x30) & 0x40) && ((u32) M2C_FIELD(var_17, u32 *, 0x160) >= 3U)) {
                temp_4 = M2C_FIELD(var_17, u16 *, 0x134);
                temp_3 = temp_4 & 0xFFFF;
                if (temp_3 == 3) {
                    func_002A0890(6, &D_005FD250, var_17 + 0x14);
                    func_002A5CE8(var_17);
loop_7:
                    temp_4_2 = M2C_FIELD(var_17, void **, 0x114);
                    if (temp_4_2 != NULL) {
                        temp_2 = M2C_FIELD(temp_4_2, void **, 4);
                        M2C_FIELD(var_17, void **, 0x114) = temp_2;
                        if (temp_2 == NULL) {
                            M2C_FIELD(var_17, s32 *, 0x118) = 0;
                        }
                        M2C_FIELD(temp_4_2, void **, 4) = NULL;
                        M2C_FIELD(var_17, s32 *, 0x11C) = (s32) (M2C_FIELD(var_17, s32 *, 0x11C) - 1);
                        func_0029F868(temp_4_2, &D_005FD260);
                        goto loop_7;
                    }
                    func_002A0890(6, &D_005FD260);
                    M2C_FIELD(var_17, u16 *, 0x134) = 0U;
                    M2C_FIELD(&D_005FC240, M2C_UNK (**)(void *), 0x14)(var_17);
                    func_002A8FF8(&D_005FC240, var_17, 3);
                    M2C_FIELD(var_17, M2C_UNK (**)(void *), 0x4E20)(var_17);
                } else {
                    if (temp_3 < 4U) {
                        M2C_FIELD(var_17, u16 *, 0x134) = (u16) (temp_4 + 1);
                    }
                    temp_3_2 = M2C_FIELD(var_17, s32 *, 0x138) + 1;
                    M2C_FIELD(var_17, s8 *, 0x2A0) = temp_3_2;
                    M2C_FIELD(var_17, s32 *, 0x138) = (s32) temp_3_2;
                    func_002A7728(var_17, 0xC021, 9, temp_3_2 & 0xFF, 4, m2c_sp, func_0029DFD0(M2C_FIELD(var_17, s32 *, 0x274)));
                }
            }
            var_17 = M2C_FIELD(var_17, void **, 0x128);
        } while (var_17 != NULL);
    }
    func_002A4920(temp_21);
    func_0029D7E0(&D_006350F0, 0x3E8, func_002AD258, 0);
}
