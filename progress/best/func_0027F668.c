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
s32 func_001529E0();                         /* extern */
s32 func_00190F80();                       /* extern */
s32 func_00320F50();                    /* extern */
M2C_UNK func_003C1250();             /* extern */
M2C_UNK func_003C14B8();              /* extern */
void *func_003C1C00();       /* extern */
M2C_UNK func_003D7740();     /* extern */
M2C_UNK func_004C5448();                 /* extern */
extern s32 D_005520AC;
extern M2C_UNK D_0062B940;
extern void *D_00632834;

void func_0027F668(void *arg0) {
    s32 temp_20;
    s32 temp_22;
    s32 var_16;
    s32 var_4;
    u32 temp_3;
    void *temp_16;
    void *temp_16_2;
    void *temp_19;
    void *temp_4;
    void *temp_4_2;
    void *temp_4_3;
    void *temp_6;

    var_16 = 0;
    temp_20 = func_001529E0(0);
    temp_22 = func_001529E0(1);
    if ((temp_20 == 1) || (temp_22 == 1)) {
        var_16 = 1;
    }
    if (M2C_FIELD(arg0, s32 *, 0x78) == 6) {
        var_16 = ((func_00190F80(&D_0062B940) ^ 1) == 0) ? 1 : var_16;
    }
    temp_6 = M2C_FIELD(D_00632834, void **, 0x80);
    temp_16 = arg0 + 0x24;
    M2C_FIELD(temp_6, s32 *, 0x1C) = (s32) ((M2C_FIELD(temp_6, s32 *, 0x1C) & 0xFFFF7FFF) | ((var_16 & 1) << 0xF));
    temp_19 = func_003C1C00(temp_16, 0x10DFD4F3, temp_6);
    temp_16_2 = func_003C1C00(temp_16, 0x17716482);
    func_004C5448(m2c_sp, func_00320F50(D_005520AC, 0x44D683B1));
    func_003D7740(temp_16_2, m2c_sp, 0);
    M2C_FIELD(temp_19, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_19, s32 *, 0x1C) & 0xFFFF7FFF);
    if (temp_20 == 0) {
        temp_4 = M2C_FIELD(arg0, void **, 0x6C);
        if (temp_22 == 0) {
            func_003C1250(temp_4, 1);
            func_003C1250(M2C_FIELD(arg0, void **, 0x70), 1);
            temp_3 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x74), u32 *, 0x1C);
            var_4 = 0;
            if (temp_3 & 0x8000) {
                var_4 = (temp_3 >> 0x15) & 1;
            }
            if (var_4 != 0) {
                func_003C14B8(temp_16, M2C_FIELD(arg0, void **, 0x68));
                func_003C1250(M2C_FIELD(arg0, void **, 0x74), 2);
                func_003C14B8(M2C_FIELD(arg0, void **, 0x68) + 0x40, M2C_FIELD(arg0, void **, 0x74));
            } else {
                func_003C14B8(temp_16, NULL);
            }
            M2C_FIELD(temp_19, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_19, s32 *, 0x1C) | 0x8000);
        } else {
            func_003C1250(temp_4, 1);
            goto block_21;
        }
    } else {
        if (temp_20 == 1) {
            temp_4_2 = M2C_FIELD(arg0, void **, 0x6C);
            if (M2C_FIELD(temp_4_2, u8 *, 0x3C) == temp_20) {
                if (M2C_FIELD(temp_16, s32 *, 0xC) == 0) {
                    func_003C1250(temp_4_2, 2);
                    func_003C14B8(temp_16, M2C_FIELD(arg0, void **, 0x68));
                    func_003C14B8(M2C_FIELD(arg0, void **, 0x68) + 0x40, M2C_FIELD(arg0, void **, 0x6C));
                } else {
                    func_003C1250(temp_4_2, 0);
                }
            }
        }
block_21:
        switch (temp_22) {                          /* irregular */
        case 0:
            func_003C1250(M2C_FIELD(arg0, void **, 0x70), 1);
            break;
        case 1:
            temp_4_3 = M2C_FIELD(arg0, void **, 0x70);
            if (M2C_FIELD(temp_4_3, u8 *, 0x3C) == temp_22) {
                if (M2C_FIELD(temp_16, s32 *, 0xC) == 0) {
                    func_003C1250(temp_4_3, 2);
                    func_003C14B8(temp_16, M2C_FIELD(arg0, void **, 0x68));
                    func_003C14B8(M2C_FIELD(arg0, void **, 0x68) + 0x40, M2C_FIELD(arg0, void **, 0x70));
                } else {
                    func_003C1250(temp_4_3, 0);
                }
            }
            break;
        }
    }
}
