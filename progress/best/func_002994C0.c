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

M2C_UNK func_002C6C40();                            /* extern */
M2C_UNK func_004D5300();                 /* extern */
M2C_UNK func_004D5320();                         /* extern */
extern s32 D_0055C9B8;
extern s64 D_0055C9E0;
extern s32 D_0055CA20;
extern M2C_UNK D_0055CA28;
extern void *D_0055CE28;
extern s64 D_00634A70;

void func_002994C0(void) {
    M2C_UNK (*temp_17)(s32);
    s32 temp_16;
    s32 var_19;
    s64 temp_2;
    s64 temp_2_2;
    void *temp_18;
    void *temp_3;
    void *var_5;

    var_19 = 0;
loop_1:
    func_004D5320(D_0055C9B8);
    func_004D5320(D_0055CA20);
    if (D_0055C9E0 != D_00634A70) {
        temp_2 = D_0055C9E0;
        do {
            temp_2_2 = temp_2 + 1;
            D_0055C9E0 = temp_2_2;
            temp_18 = (((s64) ((temp_2_2 & 0x7F) << 0x20) >> 0x20) * 8) + &D_0055CA28;
            var_5 = M2C_FIELD(temp_18, void **, 0);
            if (var_5 != NULL) {
                do {
                    var_19 += 1;
                    if (M2C_FIELD(var_5, s64 *, 8) != D_0055C9E0) {
                        var_5 = M2C_FIELD(var_5, void **, 0);
                        if (var_19 >= 0x64) {
                            var_19 = 0;
                            D_0055CE28 = var_5;
                            func_004D5300(D_0055CA20, var_5);
                            func_004D5320(D_0055CA20);
                            var_5 = D_0055CE28;
                        }
                    } else {
                        temp_3 = M2C_FIELD(var_5, void **, 0);
                        D_0055CE28 = temp_3;
                        if (temp_3 != NULL) {
                            M2C_FIELD(temp_3, void ***, 4) = (void **) M2C_FIELD(var_5, void ***, 4);
                        } else {
                            M2C_FIELD(temp_18, void ***, 4) = (void **) M2C_FIELD(var_5, void ***, 4);
                        }
                        *M2C_FIELD(var_5, void ***, 4) = M2C_FIELD(var_5, void **, 0);
                        temp_17 = M2C_FIELD(var_5, M2C_UNK (**)(s32), 0x14);
                        var_19 = 0;
                        temp_16 = M2C_FIELD(var_5, s32 *, 0x10);
                        M2C_FIELD(var_5, s32 *, 0x18) = (s32) (M2C_FIELD(var_5, s32 *, 0x18) & ~2);
                        M2C_FIELD(var_5, void **, 0) = NULL;
                        M2C_FIELD(var_5, void ***, 4) = NULL;
                        M2C_FIELD(var_5, M2C_UNK (**)(s32), 0x14) = NULL;
                        func_004D5300(D_0055CA20, var_5);
                        temp_17(temp_16);
                        func_004D5320(D_0055CA20);
                        func_002C6C40();
                        var_5 = D_0055CE28;
                    }
                } while (var_5 != NULL);
            }
        } while (D_0055C9E0 != D_00634A70);
    }
    D_0055CE28 = NULL;
    func_004D5300(D_0055CA20);
    goto loop_1;
}
