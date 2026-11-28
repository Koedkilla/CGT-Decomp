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
s32 func_00181880();                                /* extern */
void *func_0036DFF8();              /* extern */
M2C_UNK func_0036E068();                 /* extern */
s32 func_00371EE0();         /* extern */
M2C_UNK func_00372660(); /* extern */
s32 func_00372938();                        /* extern */
M2C_UNK func_004C71CC();            /* extern */
extern u8 D_005623E8;
extern void *D_005627C8;

void func_00183CA0(s32 arg0, s32 arg1, s32 arg2) {
    s16 temp_3;
    s32 temp_18;
    s32 temp_4;
    s32 var_19;
    s8 var_17;
    u8 temp_21;
    void *temp_16;
    void *temp_2;

    temp_18 = M2C_FIELD(D_005627C8, s32 *, 0xB8);
    temp_21 = arg2 & 0xFF;
    if (temp_18 != 0) {
        temp_4 = temp_18 + 0x238;
        temp_2 = func_0036DFF8(temp_4, 0x18, D_005623E8);
        temp_3 = arg1 + 0xE;
        M2C_FIELD(temp_2, s16 *, 4) = temp_3;
        if (temp_21 == 0xFF) {
            M2C_FIELD(temp_2, u8 *, 8) = (u8) D_005623E8;
        } else {
            M2C_FIELD(temp_2, u8 *, 8) = temp_21;
        }
        func_004C71CC(temp_2 + 0xC, arg0, arg1);
        if (func_00181880() == 1) {
            var_17 = 1;
            var_19 = 1 & 0xFF;
            do {
                if (func_00372938(temp_18, var_19) == 1) {
                    temp_16 = temp_2 + 8;
                    if ((var_17 != temp_21) && (func_00371EE0(temp_18, m2c_sp, temp_16, var_17) == 0) && (func_00371EE0(temp_18, temp_16, m2c_sp, var_17) == 0)) {
                        func_00372660(temp_18, var_19, temp_2, temp_3, 0, 0, 0);
                    }
                }
                var_17 += 1;
                var_19 = var_17 & 0xFF;
            } while (var_17 < 4);
        } else {
            func_00372660(temp_18, 0, temp_2, temp_3, 0, 0, 0);
        }
        func_0036E068(temp_4, temp_2);
    }
}
