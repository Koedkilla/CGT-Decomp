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
M2C_UNK func_001C6B98();    /* extern */
M2C_UNK func_002F2098();           /* extern */
M2C_UNK func_00306E30(); /* extern */
M2C_UNK func_00548A68();              /* extern */
extern void *D_00551AC8;
extern s32 D_0055F9FC;
extern M2C_UNK D_00636278;

void func_00139678(void *arg0, M2C_UNK *arg1) {
    s32 sp38;                                       /* compiler-managed */
    s128 sp40;
    M2C_UNK *temp_17;
    M2C_UNK *var_5;
    s32 var_19;
    s32 var_2;
    void *temp_4;
    void *temp_4_2;
    void *var_3;
    void *var_4;

    var_5 = arg1;
    temp_17 = var_5;
    var_19 = 0;
    if ((temp_17 == NULL) || (var_5 = M2C_FIELD(temp_17, M2C_UNK **, 0), (var_5 != (M2C_UNK *)1)) || ((*(M2C_FIELD(temp_17, u8 *, 0x11) + &D_00636278) == 1) != var_5)) {
        if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x20), s32 *, 0x78) == 0) {
            var_19 = 1;
            M2C_FIELD(arg0, s64 *, 0x7F8) = (s64) (M2C_FIELD(arg0, s64 *, 0x7F8) | (0x8000 << 0x14));
            func_002F2098(M2C_FIELD(arg0, void **, 0x2C), var_5);
            temp_4 = M2C_FIELD(arg0, void **, 0x2C);
            M2C_FIELD(arg0, s64 *, 0x7F8) = (s64) (M2C_FIELD(arg0, s64 *, 0x7F8) | (0x8000 << 0x12));
            if (!(((s64) (M2C_FIELD(temp_4, s64 *, 0xB8) << 0x1A) >> 0x20) & 0xF)) {
                sp40 = M2C_FIELD(temp_4, s128 *, 0x110);
            } else {
                func_00548A68(temp_4, &sp40);
            }
            sp38 = 0;
            temp_4_2 = M2C_FIELD(arg0, void **, 0x2C);
            sp38 = (s64) sp38 | (0x8000 << 0x11) | (0x8000 << 0x12);
            if (temp_4_2 != NULL) {
                var_3 = temp_4_2;
                if (M2C_FIELD(var_3, s32 *, 0x1C0) != 0) {
                    do {
                        var_3 = M2C_FIELD(var_3, void **, 0x1C0);
                    } while (M2C_FIELD(var_3, s32 *, 0x1C0) != 0);
                }
                var_4 = (M2C_FIELD(var_3, s32 *, 0x1A0) != 0) ? var_3 : NULL;
            } else {
                var_4 = NULL;
            }
            func_00306E30(D_0055F9FC, m2c_sp, &D_0055F9FC, 300.0f, var_4, 300.0f, temp_17, 7, 0x68025B0A);
            func_001C6B98(&sp40, 6, 1);
        }
        if ((var_19 == 1) && (D_00551AC8 != NULL)) {
            var_2 = -1;
            if (temp_17 != NULL) {
                var_2 = M2C_FIELD(temp_17, s32 *, 4);
            }
            M2C_FIELD(D_00551AC8, M2C_UNK (**)(M2C_UNK, void *, s32), 0xC)(0x87, m2c_sp, var_2);
        }
    }
}
