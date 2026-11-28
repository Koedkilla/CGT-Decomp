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
M2C_UNK func_0040CAE0();                            /* extern */
M2C_UNK func_004BD898();                      /* extern */
M2C_UNK func_004BD8B8();                         /* extern */
M2C_UNK func_00542030();      /* extern */
M2C_UNK func_00549530();      /* extern */
extern M2C_UNK D_00637100;
extern M2C_UNK D_007F3D10;

void func_0040EF18(void *arg0) {
    s32 temp_4;
    s32 temp_4_3;
    void *temp_4_2;
    void *temp_5;

    func_0040CAE0();
    if (!(((s32) M2C_FIELD(arg0, s32 *, 0x14) >> 0xB) & 1)) {
        temp_5 = M2C_FIELD(arg0, void **, 0x12C);
        if (temp_5 != NULL) {
            func_00542030(&D_007F3D10, temp_5 + 4, M2C_FIELD(temp_5, s32 *, 0));
            temp_4 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x12C), s32 *, 8);
            if (temp_4 != 0) {
                func_004BD8B8(temp_4);
                M2C_FIELD(M2C_FIELD(arg0, void **, 0x12C), s32 *, 8) = 0;
            }
            temp_4_2 = M2C_FIELD(arg0, void **, 0x12C);
            if (temp_4_2 != NULL) {
                func_004BD898(temp_4_2);
                M2C_FIELD(arg0, void **, 0x12C) = NULL;
            }
        }
        temp_4_3 = M2C_FIELD(arg0, s32 *, 0x128);
        if (temp_4_3 != 0) {
            func_004BD8B8(temp_4_3);
            M2C_FIELD(arg0, s32 *, 0x128) = 0;
        }
        func_00549530(&D_00637100, m2c_sp, M2C_FIELD(arg0, s32 *, 0xF0));
    }
}
