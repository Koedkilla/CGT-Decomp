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
M2C_UNK func_00196EC8();                /* extern */
void *func_00317658();             /* extern */
s32 func_00347308();                     /* extern */
s32 func_00347450();                        /* extern */
M2C_UNK func_00548A68();              /* extern */
extern s32 D_0055F9DC;

void func_00198E10(s32 arg0) {
    s32 temp_2;
    s32 temp_4;
    s32 temp_4_2;
    u32 var_16;
    u32 var_16_3;
    void *temp_4_3;
    void *var_16_2;
    void *var_16_4;

    if (arg0 == -1) {
        var_16 = 1;
        temp_4 = D_0055F9C0;
        do {
            var_16_2 = func_00317658(temp_4, var_16 & 0xFF, 1);
            if (var_16_2 != NULL) {
                do {
                    func_00196EC8(M2C_FIELD(var_16_2, s32 *, 4), -1);
                    var_16_2 = M2C_FIELD(var_16_2, void **, 0x14);
                } while (var_16_2 != NULL);
            }
            var_16 += 1;
        } while (var_16 < 3U);
        return;
    }
    temp_2 = func_00347450(D_0055F9DC, arg0);
    var_16_3 = 1;
    if (temp_2 != 0) {
        temp_4_2 = D_0055F9C0;
        do {
            var_16_4 = func_00317658(temp_4_2, var_16_3 & 0xFF, 1);
            if (var_16_4 != NULL) {
                do {
                    temp_4_3 = M2C_FIELD(var_16_4, void **, 0x2C);
                    if (!(((s64) (M2C_FIELD(temp_4_3, s64 *, 0xB8) << 0x1A) >> 0x20) & 0xF)) {

                    } else {
                        func_00548A68(temp_4_3, m2c_sp);
                    }
                    if (func_00347308(temp_2, m2c_sp) != 0) {
                        func_00196EC8(M2C_FIELD(var_16_4, s32 *, 4), -1);
                    }
                    var_16_4 = M2C_FIELD(var_16_4, void **, 0x14);
                } while (var_16_4 != NULL);
            }
            var_16_3 += 1;
        } while (var_16_3 < 3U);
    }
}
