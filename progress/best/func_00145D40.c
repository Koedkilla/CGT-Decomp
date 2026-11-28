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

s32 func_001F1508();                          /* extern */
M2C_UNK func_002F2098();        /* extern */
M2C_UNK func_003513F8();            /* extern */
extern void *D_0055F980;

void func_00145D40(void *arg0) {
    f32 temp_f1;
    f32 temp_f2;
    void *temp_2;
    void *temp_2_2;
    void *temp_4;
    void *temp_6;

    if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x10), s32 *, 8) == 2) {
        temp_2 = M2C_FIELD(arg0, void **, 0x3E0);
        if (temp_2 != NULL) {
            func_002F2098(M2C_FIELD(temp_2, s32 *, 0x2C));
            temp_4 = M2C_FIELD(arg0, void **, 0x3E0);
            if ((M2C_FIELD(temp_4, void **, 0x970) != NULL) && (func_001F1508(temp_4) == 0)) {
                temp_6 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x3E0), void **, 0x970);
                if (M2C_FIELD(M2C_FIELD(M2C_FIELD(M2C_FIELD(temp_6, void **, 0x20), void **, 0x78), void **, 0x44), s32 *, 0x24) != 7) {
                    func_002F2098(M2C_FIELD(temp_6, s32 *, 0x2C), 7, temp_6);
                }
            }
        }
    }
    temp_f2 = M2C_FIELD(arg0, f32 *, 0x4D4);
    temp_f1 = M2C_FIELD(arg0, f32 *, 0x4D8);
    if ((temp_f2 != 0.0f) || (temp_f1 != 0.0f)) {
        temp_2_2 = M2C_FIELD(D_0055F980, void **, 0xAC);
        func_003513F8(temp_2_2, M2C_FIELD(temp_2_2, f32 *, 8) + temp_f2, M2C_FIELD(temp_2_2, f32 *, 0x10) + temp_f1);
    }
}
