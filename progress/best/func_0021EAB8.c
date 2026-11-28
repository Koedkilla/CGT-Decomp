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

M2C_UNK func_0011CAC0();                      /* extern */
M2C_UNK func_001D81B8(); /* extern */
M2C_UNK func_001E6260();             /* extern */
s32 func_0022F428();                          /* extern */
s32 func_004CC480();               /* extern */
extern s8 D_0055F920;
extern M2C_UNK D_005F7590;

void func_0021EAB8(void *arg0, s32 arg1) {
    M2C_UNK var_20;
    s32 var_17;
    s32 var_18;
    s32 var_2;
    void *temp_16;
    void *temp_4;

    var_18 = 0;
    if (M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x20), void **, 0x78), u8 *, 0x40) != 0) {
        do {
            temp_16 = *(s32 *)((var_18 * 4) + M2C_FIELD(arg0, s32 *, 0x7D8));
            var_20 = 6;
            if (temp_16 != NULL) {
                var_17 = 0;
                if ((M2C_FIELD(temp_16, u8 *, 0x11) != D_0055F920) == 1) {
                    temp_4 = M2C_FIELD(arg0, void **, 0x20);
                    var_20 = 4;
                    var_2 = 0;
                    if (temp_4 != NULL) {
                        var_2 = func_004CC480(temp_4 + 8, &D_005F7590) != 0;
                    }
                    var_17 = (var_2 != 0) ? 0 : 1;
                }
                func_001E6260(temp_16, var_20);
                if (M2C_FIELD(temp_16, s32 *, 8) & 1) {
                    if ((func_0022F428(temp_16) != 0) && (var_17 == 0)) {
                        func_001D81B8(temp_16, arg1, 0, 0x42480000);
                    }
                    if (var_17 == 1) {
                        func_0011CAC0(temp_16);
                    }
                }
            }
            var_18 = (var_18 + 1) & 0xFF;
        } while (var_18 < (s32) M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x20), void **, 0x78), u8 *, 0x40));
    }
}
